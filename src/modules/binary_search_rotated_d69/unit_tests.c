#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(binary_search_rotated_d69_validate_len(1) == BINARY_SEARCH_ROTATED_D69_OK);
    int32_t rotated[7] = {4, 5, 6, 7, 0, 1, 2};
binary_search_rotated_d69_result_t hit = binary_search_rotated_d69_search(rotated, 7, 0);
assert(hit.found == 1 && hit.index == 4);
assert(binary_search_rotated_d69_search(rotated, 7, 4).index == 0);
assert(binary_search_rotated_d69_search(rotated, 7, 2).index == 6);
assert(binary_search_rotated_d69_search(rotated, 7, 3).found == 0);
assert(binary_search_rotated_d69_search(NULL, 0, 1).found == 0);
int32_t single[1] = {9};
assert(binary_search_rotated_d69_search(single, 1, 9).index == 0);
assert(binary_search_rotated_d69_search(single, 1, 1).found == 0);
assert(binary_search_rotated_d69_linear(rotated, 7, 6) == 2);
assert(binary_search_rotated_d69_linear(rotated, 7, 3) == 7);
    assert(binary_search_rotated_d69_verify_guard(true) == BINARY_SEARCH_ROTATED_D69_OK);
    return 0;
}
