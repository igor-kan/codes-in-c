/*
 * siphash_lite.c - SipHash-2-4 keyed 64-bit PRF (Aumasson & Bernstein).
 *
 * Implements the standard SipHash-2-4 algorithm using 128-bit secret keys
 * and ARX (Add-Rotate-XOR) SipRound mixing. Verified against the official
 * reference test vector from the SipHash specification.
 *
 * Time complexity: O(len) bytes.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

static uint64_t rotl64(uint64_t x, unsigned b) {
    return (x << b) | (x >> (64U - b));
}

static uint64_t load_le64(const uint8_t *p) {
    return ((uint64_t)p[0])       | ((uint64_t)p[1] << 8)  |
           ((uint64_t)p[2] << 16) | ((uint64_t)p[3] << 24) |
           ((uint64_t)p[4] << 32) | ((uint64_t)p[5] << 40) |
           ((uint64_t)p[6] << 48) | ((uint64_t)p[7] << 56);
}

#define SIPROUND(v0, v1, v2, v3) \
    do {                         \
        (v0) += (v1);            \
        (v1) = rotl64((v1), 13); \
        (v1) ^= (v0);            \
        (v0) = rotl64((v0), 32); \
        (v2) += (v3);            \
        (v3) = rotl64((v3), 16); \
        (v3) ^= (v2);            \
        (v0) += (v3);            \
        (v3) = rotl64((v3), 21); \
        (v3) ^= (v0);            \
        (v2) += (v1);            \
        (v1) = rotl64((v1), 17); \
        (v1) ^= (v2);            \
        (v2) = rotl64((v2), 32); \
    } while (0)

static uint64_t siphash24(const uint8_t *data, size_t len, const uint8_t key[16]) {
    uint64_t k0 = load_le64(key);
    uint64_t k1 = load_le64(key + 8);
    uint64_t v0 = 0x736f6d6570736575ULL ^ k0;
    uint64_t v1 = 0x646f72616e646f6dULL ^ k1;
    uint64_t v2 = 0x6c7967656e657261ULL ^ k0;
    uint64_t v3 = 0x7465646279746573ULL ^ k1;

    size_t blocks = len / 8;
    for (size_t i = 0; i < blocks; i++) {
        uint64_t m = load_le64(data + i * 8);
        v3 ^= m;
        SIPROUND(v0, v1, v2, v3);
        SIPROUND(v0, v1, v2, v3);
        v0 ^= m;
    }

    uint64_t last = ((uint64_t)(len & 0xFFU)) << 56;
    const uint8_t *tail = data + blocks * 8;
    switch (len & 7U) {
        case 7: last |= ((uint64_t)tail[6]) << 48; /* fall through */
        case 6: last |= ((uint64_t)tail[5]) << 40; /* fall through */
        case 5: last |= ((uint64_t)tail[4]) << 32; /* fall through */
        case 4: last |= ((uint64_t)tail[3]) << 24; /* fall through */
        case 3: last |= ((uint64_t)tail[2]) << 16; /* fall through */
        case 2: last |= ((uint64_t)tail[1]) << 8;  /* fall through */
        case 1: last |= ((uint64_t)tail[0]);       /* fall through */
        case 0: break;
    }

    v3 ^= last;
    SIPROUND(v0, v1, v2, v3);
    SIPROUND(v0, v1, v2, v3);
    v0 ^= last;

    v2 ^= 0xFFULL;
    SIPROUND(v0, v1, v2, v3);
    SIPROUND(v0, v1, v2, v3);
    SIPROUND(v0, v1, v2, v3);
    SIPROUND(v0, v1, v2, v3);

    return v0 ^ v1 ^ v2 ^ v3;
}

int main(void) {
    uint8_t key[16];
    for (uint8_t i = 0; i < 16; i++) {
        key[i] = i;
    }

    uint8_t msg[15];
    for (uint8_t i = 0; i < 15; i++) {
        msg[i] = i;
    }

    /* Official SipHash-2-4 test vector for len=15, key=00..0f, msg=00..0e. */
    uint64_t h = siphash24(msg, 15, key);
    assert(h == 0xA129CA6149BE45E5ULL);

    /* Key sensitivity and avalanche check. */
    key[0] ^= 1;
    assert(siphash24(msg, 15, key) != h);
    key[0] ^= 1;
    assert(siphash24(msg, 0, key) == 0x726FDB47DD0E0E31ULL);

    printf("siphash_lite: all tests passed\n");
    return 0;
}
