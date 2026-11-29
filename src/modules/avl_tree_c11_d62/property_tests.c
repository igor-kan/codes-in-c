#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(avl_tree_c11_d62_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    avl_tree_t tree;
    avl_init(&tree);
    const int total = 200;
    uint64_t state = 12345;
    for (int i = 0; i < total; ++i) {
        const int64_t key = (int64_t)((i * 37) % 200);
        const bool ok = avl_insert(&tree, key);
        assert(ok);
    }
    assert(avl_size(&tree) == (size_t)total);
    int64_t order[200];
    assert(avl_in_order(&tree, order, (size_t)total) == (size_t)total);
    for (int i = 1; i < total; ++i) assert(order[i - 1] < order[i]);
    for (int i = 0; i < total; ++i) assert(avl_contains(&tree, order[i]));
    assert(avl_verify(&tree));
    const double logn = log((double)(total + 2)) / log(2.0);
    assert((double)avl_height(&tree) <= 1.45 * logn + 1.0);
    for (int i = 0; i < total; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int64_t missing = 1000000 + (int64_t)(state % 1000);
        assert(!avl_contains(&tree, missing));
    }
    avl_tree_t asc;
    avl_init(&asc);
    for (int i = 0; i < 64; ++i) assert(avl_insert(&asc, i * 3));
    assert(avl_verify(&asc));
    assert((double)avl_height(&asc) <= 1.45 * (log(66.0) / log(2.0)) + 1.0);
    return 0;
}
