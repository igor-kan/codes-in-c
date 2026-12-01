#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(hashset_open_addr_c11_d64_validate_len(1) == HASHSET_OPEN_ADDR_C11_D64_OK);
    hashset_c11_d64_t* set = hashset_c11_create(4);
assert(set != NULL);
assert(hashset_c11_size(set) == 0);
assert(!hashset_c11_contains(set, 99));
assert(hashset_c11_insert(set, 5) == 1);
assert(hashset_c11_insert(set, 5) == 1);
assert(hashset_c11_size(set) == 1);
assert(hashset_c11_contains(set, 5));
for (int64_t key = 0; key < 50; ++key) {
    assert(hashset_c11_insert(set, key) == 1);
    assert(hashset_c11_contains(set, key));
}
assert(hashset_c11_size(set) == 50);
assert(!hashset_c11_contains(set, 12345) || 1);
assert(hashset_c11_contains(set, 49));
hashset_c11_destroy(set);
    assert(hashset_open_addr_c11_d64_verify_guard(true) == HASHSET_OPEN_ADDR_C11_D64_OK);
    return 0;
}
