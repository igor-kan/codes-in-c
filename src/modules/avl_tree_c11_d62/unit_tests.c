#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(avl_tree_c11_d62_validate_len(1) == AVL_TREE_C11_D62_OK);
    avl_tree_t tree;
    avl_init(&tree);
    assert(avl_size(&tree) == 0 && avl_height(&tree) == 0);
    assert(!avl_contains(&tree, 5));
    const int64_t keys[7] = {30, 10, 20, 40, 50, 25, 35};
    for (int i = 0; i < 7; ++i) assert(avl_insert(&tree, keys[i]));
    assert(avl_size(&tree) == 7);
    assert(avl_height(&tree) == 3);
    assert(!avl_insert(&tree, 20));
    assert(avl_size(&tree) == 7);
    for (int i = 0; i < 7; ++i) assert(avl_contains(&tree, keys[i]));
    assert(!avl_contains(&tree, 99));
    int64_t order[7];
    assert(avl_in_order(&tree, order, 7) == 7);
    const int64_t expect[7] = {10, 20, 25, 30, 35, 40, 50};
    for (int i = 0; i < 7; ++i) assert(order[i] == expect[i]);
    assert(avl_verify(&tree));
    int64_t partial[3];
    assert(avl_in_order(&tree, partial, 3) == 3);
    assert(partial[0] == 10 && partial[2] == 25);
    avl_tree_t empty;
    avl_init(&empty);
    assert(avl_verify(&empty));
    assert(avl_insert(&empty, -7));
    assert(avl_height(&empty) == 1);
    assert(avl_tree_c11_d62_verify_guard(true) == AVL_TREE_C11_D62_OK);
    return 0;
}
