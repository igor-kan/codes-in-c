#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(arithmetic_coding_range_d72_validate_len(1) == ARITHMETIC_CODING_RANGE_D72_OK);
    uint8_t freqs[4] = {1U, 1U, 1U, 1U};
uint8_t src[10] = {0U, 1U, 2U, 3U, 3U, 2U, 1U, 0U, 0U, 2U};
uint8_t code[64];
uint8_t dst[10];
arithmetic_coding_range_d72_report_t enc = arithmetic_coding_range_d72_encode(src, 10U, freqs, 4U, code, sizeof(code));
assert(enc.ok == 1);
assert(enc.bytes_written > 0U && enc.bytes_written <= sizeof(code));
assert(enc.bit_length > 0ULL && enc.bit_length <= (uint64_t)enc.bytes_written * 8ULL);
size_t dec = arithmetic_coding_range_d72_decode(code, enc.bit_length, freqs, 4U, 10U, dst, sizeof(dst));
assert(dec == 10U);
assert(memcmp(src, dst, sizeof(src)) == 0);
uint8_t skew[4] = {5U, 1U, 1U, 1U};
uint8_t src2[6] = {0U, 0U, 0U, 1U, 0U, 2U};
uint8_t code2[64];
uint8_t dst2[6];
arithmetic_coding_range_d72_report_t enc2 = arithmetic_coding_range_d72_encode(src2, 6U, skew, 4U, code2, sizeof(code2));
assert(enc2.ok == 1);
assert(arithmetic_coding_range_d72_decode(code2, enc2.bit_length, skew, 4U, 6U, dst2, sizeof(dst2)) == 6U);
assert(memcmp(src2, dst2, sizeof(src2)) == 0);
arithmetic_coding_range_d72_report_t empty = arithmetic_coding_range_d72_encode(src, 0U, freqs, 4U, code, sizeof(code));
assert(empty.ok == 1 && empty.bytes_written == 0U && empty.bit_length == 0ULL);
assert(arithmetic_coding_range_d72_decode(code, 0ULL, freqs, 4U, 0U, dst, sizeof(dst)) == 0U);
uint8_t zero_freq[4] = {1U, 0U, 1U, 1U};
uint8_t bad_src[1] = {1U};
assert(arithmetic_coding_range_d72_encode(bad_src, 1U, zero_freq, 4U, code, sizeof(code)).ok == 0);
assert(arithmetic_coding_range_d72_encode(NULL, 2U, freqs, 4U, code, sizeof(code)).ok == 0);
assert(arithmetic_coding_range_d72_decode(code, enc.bit_length, freqs, 4U, 10U, dst, 5U) == 0U);
assert(arithmetic_coding_range_d72_encode(src, 10U, freqs, 4U, code, 1U).ok == 0);
    assert(arithmetic_coding_range_d72_verify_guard(true) == ARITHMETIC_CODING_RANGE_D72_OK);
    return 0;
}
