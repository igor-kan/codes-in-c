/*
 * crc32_ieee.c - Table-driven IEEE 802.3 CRC-32 checksum.
 *
 * Reflected polynomial 0xEDB88320 (normal form 0x04C11DB7) with initial value
 * 0xFFFFFFFF and final XOR 0xFFFFFFFF. Supports incremental streaming updates.
 * Verified against the standard check string "123456789" -> 0xCBF43926.
 *
 * Time complexity: O(n) bytes.
 * Space complexity: O(1) (256-entry uint32_t table).
 */

#include <assert.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

static uint32_t crc32_table[256];

static void crc32_init_table(void) {
    for (uint32_t i = 0; i < 256; i++) {
        uint32_t c = i;
        for (int b = 0; b < 8; b++) {
            c = (c & 1U) ? (0xEDB88320U ^ (c >> 1)) : (c >> 1);
        }
        crc32_table[i] = c;
    }
}

static uint32_t crc32_update(uint32_t crc, const uint8_t *data, size_t len) {
    uint32_t c = ~crc;
    for (size_t i = 0; i < len; i++) {
        c = crc32_table[(c ^ data[i]) & 0xFFU] ^ (c >> 8);
    }
    return ~c;
}

static uint32_t crc32_compute(const void *data, size_t len) {
    return crc32_update(0U, (const uint8_t *)data, len);
}

int main(void) {
    crc32_init_table();

    /* Official IEEE 802.3 check value. */
    const char *check = "123456789";
    assert(crc32_compute(check, strlen(check)) == 0xCBF43926U);

    /* Empty buffer. */
    assert(crc32_compute("", 0) == 0x00000000U);

    /* Incremental update must match single-pass CRC. */
    uint32_t stream = 0U;
    stream = crc32_update(stream, (const uint8_t *)"1234", 4);
    stream = crc32_update(stream, (const uint8_t *)"56789", 5);
    assert(stream == 0xCBF43926U);

    /* Single-bit flip must alter checksum. */
    uint8_t buf[9];
    memcpy(buf, check, 9);
    for (size_t byte = 0; byte < 9; byte++) {
        for (int bit = 0; bit < 8; bit++) {
            buf[byte] ^= (uint8_t)(1U << bit);
            assert(crc32_compute(buf, 9) != 0xCBF43926U);
            buf[byte] ^= (uint8_t)(1U << bit);
        }
    }

    printf("crc32_ieee: all tests passed\n");
    return 0;
}
