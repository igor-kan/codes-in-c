#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(roman_to_integer_d70_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 70050005ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    long long value = 1LL + (long long)(state % 3999ULL);
    char text[24];
    size_t written = roman_to_integer_d70_encode(value, text, sizeof(text));
    assert(written > 0U);
    assert(written == strlen(text));
    roman_to_integer_d70_result_t decoded = roman_to_integer_d70_decode(text);
    assert(decoded.valid == 1);
    assert(decoded.value == value);
    assert(roman_to_integer_d70_reference(text) == value);
    size_t garbage_len = (size_t)(state % 9ULL);
    char garbage[24];
    static const char alphabet[8] = "IVXLCDM";
    for (size_t i = 0; i < garbage_len; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        garbage[i] = alphabet[(size_t)(state % 7ULL)];
    }
    garbage[garbage_len] = '\0';
    roman_to_integer_d70_result_t loose = roman_to_integer_d70_decode(garbage);
    if (loose.valid) {
        assert(loose.value == roman_to_integer_d70_reference(garbage));
        char again[24];
        size_t again_len = roman_to_integer_d70_encode(loose.value, again, sizeof(again));
        assert(again_len > 0U);
        assert(strcmp(again, garbage) == 0);
    }
}
    return 0;
}
