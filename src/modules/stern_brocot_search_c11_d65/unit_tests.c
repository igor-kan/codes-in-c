#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(stern_brocot_search_c11_d65_validate_len(1) == STERN_BROCOT_SEARCH_C11_D65_OK);
    char path[64];
uint64_t num = 0;
uint64_t den = 0;
assert(stern_brocot_path(1, 1, path, 64) == 0);
assert(stern_brocot_apply(path, 0, &num, &den) == 1);
assert(num == 1 && den == 1);
size_t len = stern_brocot_path(2, 1, path, 64);
assert(len == 1 && path[0] == 'R');
assert(stern_brocot_apply(path, len, &num, &den) == 1);
assert(num == 2 && den == 1);
len = stern_brocot_path(1, 2, path, 64);
assert(len == 1 && path[0] == 'L');
assert(stern_brocot_apply(path, len, &num, &den) == 1);
assert(num == 1 && den == 2);
len = stern_brocot_path(3, 2, path, 64);
assert(len == 2 && path[0] == 'R' && path[1] == 'L');
assert(stern_brocot_apply(path, len, &num, &den) == 1);
assert(num == 3 && den == 2);
len = stern_brocot_path(2, 3, path, 64);
assert(len == 2 && path[0] == 'L' && path[1] == 'R');
assert(stern_brocot_apply(path, len, &num, &den) == 1);
assert(num == 2 && den == 3);
assert(stern_brocot_path(2, 4, path, 64) == 0);
assert(stern_brocot_path(0, 3, path, 64) == 0);
assert(stern_brocot_path(3, 0, path, 64) == 0);
    assert(stern_brocot_search_c11_d65_verify_guard(true) == STERN_BROCOT_SEARCH_C11_D65_OK);
    return 0;
}
