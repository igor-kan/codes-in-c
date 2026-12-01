#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(hashset_open_addr_c11_d64_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    hashset_c11_d64_t* set = hashset_c11_create(4);
assert(set != NULL);
int64_t reference[64];
unsigned char present[64];
for (size_t i = 0; i < 64; ++i) present[i] = 0;
size_t ref_size = 0;
uint64_t state = 13579ULL;
for (int trial = 0; trial < 400; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int64_t key = (int64_t)(state % 64ULL);
    if ((state >> 8) % 3ULL != 0ULL) {
        assert(hashset_c11_insert(set, key) == 1);
        if (present[key] == 0) {
            present[key] = 1;
            reference[ref_size] = key;
            ++ref_size;
        }
    } else {
        const int expected = present[key];
        assert(hashset_c11_contains(set, key) == expected);
    }
    assert(hashset_c11_size(set) == ref_size);
}
for (size_t i = 0; i < ref_size; ++i) {
    assert(hashset_c11_contains(set, reference[i]));
}
hashset_c11_destroy(set);
    return 0;
}
