#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(avl_arena_map_d1223_validate_len(1) == AVL_ARENA_MAP_D1223_OK);
    avl_arena_t t; avl_init_d1223(&t);
    for (int i = 1; i <= 15; ++i) avl_insert_d1223(&t, i, i * 10);
    int64_t out = 0;
    assert(avl_height_d1223(&t) <= 5 && avl_find_d1223(&t, 9, &out) && out == 90);
    assert(avl_arena_map_d1223_verify_guard(true) == AVL_ARENA_MAP_D1223_OK);
    return 0;
}
