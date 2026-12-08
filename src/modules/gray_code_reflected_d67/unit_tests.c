#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(gray_code_reflected_d67_validate_len(1) == GRAY_CODE_REFLECTED_D67_OK);
    uint32_t two[4];
size_t two_length = gray_code_reflected_d67_fill(2, two, 4);
assert(two_length == 4);
assert(two[0] == 0u && two[1] == 1u && two[2] == 3u && two[3] == 2u);
uint32_t three[8];
size_t three_length = gray_code_reflected_d67_fill(3, three, 8);
assert(three_length == 8);
assert(three[0] == 0u && three[7] == 4u);
for (size_t i = 1; i < three_length; ++i) {
    assert(gray_code_reflected_d67_adjacent_differ_by_one(three[i - 1], three[i]));
}
uint32_t zero[1];
assert(gray_code_reflected_d67_fill(0, zero, 1) == 1 && zero[0] == 0u);
uint32_t tiny[1];
assert(gray_code_reflected_d67_fill(4, tiny, 1) == 0);
assert(gray_code_reflected_d67_adjacent_differ_by_one(0u, 1u));
assert(!gray_code_reflected_d67_adjacent_differ_by_one(3u, 5u));
assert(!gray_code_reflected_d67_adjacent_differ_by_one(7u, 7u));
assert(gray_code_reflected_d67_fill(25, tiny, 1) == 0);
    assert(gray_code_reflected_d67_verify_guard(true) == GRAY_CODE_REFLECTED_D67_OK);
    return 0;
}
