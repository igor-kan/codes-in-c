#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(avl_arena_map_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    avl_arena_t t; avl_init_d1223(&t);
    for (int i = 31; i >= 1; --i) avl_insert_d1223(&t, i, i * i);
    assert(avl_height_d1223(&t) <= 6);
    int64_t out = 0; assert(avl_find_d1223(&t, 12, &out) && out == 144);
    return 0;
}
