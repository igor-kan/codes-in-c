/*
 * bloom_filter.c - Probabilistic Bloom Filter with Kirsch-Mitzenmacher hashing.
 *
 * Uses two independent 64-bit hashes (FNV-1a and splitmix64-derived mixer)
 * to simulate k hash functions via h_i(x) = h1(x) + i * h2(x).
 * Guarantees zero false negatives and empirically low false-positive rate.
 *
 * Time complexity: O(k) per insert and query.
 * Space complexity: O(m) bits.
 */

#include <assert.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    size_t m_bits;
    unsigned k_hashes;
    uint8_t *bits;
} BloomFilter;

static uint64_t fnv1a_64(const uint8_t *data, size_t len) {
    uint64_t h = 14695981039346656037ULL;
    for (size_t i = 0; i < len; i++) {
        h ^= data[i];
        h *= 1099511628211ULL;
    }
    return h;
}

static uint64_t splitmix64(uint64_t x) {
    x += 0x9E3779B97F4A7C15ULL;
    x = (x ^ (x >> 30)) * 0xBF58476D1CE4E5B9ULL;
    x = (x ^ (x >> 27)) * 0x94D049BB133111EBULL;
    return x ^ (x >> 31);
}

static void bf_init(BloomFilter *bf, size_t m_bits, unsigned k_hashes) {
    assert(m_bits > 0 && k_hashes > 0);
    bf->m_bits = m_bits;
    bf->k_hashes = k_hashes;
    size_t bytes = (m_bits + 7) / 8;
    bf->bits = (uint8_t *)calloc(bytes, 1);
    assert(bf->bits != NULL);
}

static void bf_free(BloomFilter *bf) {
    free(bf->bits);
    bf->bits = NULL;
    bf->m_bits = 0;
}

static void bf_insert(BloomFilter *bf, const void *data, size_t len) {
    uint64_t h1 = fnv1a_64((const uint8_t *)data, len);
    uint64_t h2 = splitmix64(h1);
    for (unsigned i = 0; i < bf->k_hashes; i++) {
        size_t bit = (size_t)((h1 + (uint64_t)i * h2) % bf->m_bits);
        bf->bits[bit >> 3] |= (uint8_t)(1U << (bit & 7U));
    }
}

static bool bf_might_contain(const BloomFilter *bf, const void *data, size_t len) {
    uint64_t h1 = fnv1a_64((const uint8_t *)data, len);
    uint64_t h2 = splitmix64(h1);
    for (unsigned i = 0; i < bf->k_hashes; i++) {
        size_t bit = (size_t)((h1 + (uint64_t)i * h2) % bf->m_bits);
        if ((bf->bits[bit >> 3] & (uint8_t)(1U << (bit & 7U))) == 0) {
            return false;
        }
    }
    return true;
}

int main(void) {
    /* m = 16384 bits, n = 1000 items, k = 7 -> theoretical FPR ~ 0.0005. */
    BloomFilter bf;
    bf_init(&bf, 16384, 7);

    for (uint32_t i = 0; i < 1000; i++) {
        bf_insert(&bf, &i, sizeof(i));
    }

    /* Zero false negatives invariant. */
    for (uint32_t i = 0; i < 1000; i++) {
        assert(bf_might_contain(&bf, &i, sizeof(i)));
    }

    /* Check false positive rate on 5000 unseen keys. */
    size_t fp = 0;
    for (uint32_t i = 10000; i < 15000; i++) {
        if (bf_might_contain(&bf, &i, sizeof(i))) {
            fp++;
        }
    }
    assert(fp < 50); /* < 1% FPR, well above theoretical 0.05%. */

    bf_free(&bf);
    printf("bloom_filter: all tests passed (fp=%zu/5000)\n", fp);
    return 0;
}
