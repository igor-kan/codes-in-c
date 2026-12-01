#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fenwick_tree_c11_d64_validate_len(1) == FENWICK_TREE_C11_D64_OK);
    fenwick_tree_c11_d64_t* fw = fenwick_c11_create(8);
assert(fw != NULL);
fenwick_c11_add(fw, 1, 5);
fenwick_c11_add(fw, 3, 7);
fenwick_c11_add(fw, 8, -2);
assert(fenwick_c11_prefix(fw, 8) == 10);
assert(fenwick_c11_range(fw, 1, 8) == 10);
assert(fenwick_c11_range(fw, 2, 3) == 7);
assert(fenwick_c11_range(fw, 4, 7) == 0);
assert(fenwick_c11_prefix(fw, 0) == 0);
assert(fenwick_c11_range(fw, 3, 2) == 0);
fenwick_c11_destroy(fw);
fenwick_tree_c11_d64_t* empty = fenwick_c11_create(0);
assert(empty != NULL);
assert(fenwick_c11_prefix(empty, 5) == 0);
fenwick_c11_destroy(empty);
    assert(fenwick_tree_c11_d64_verify_guard(true) == FENWICK_TREE_C11_D64_OK);
    return 0;
}
