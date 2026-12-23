#include "interface.h"

avl_arena_map_d1223_err_t avl_arena_map_d1223_validate_len(size_t n) {
    if (n == 0) {
        return AVL_ARENA_MAP_D1223_ERR_INVALID;
    }
    return AVL_ARENA_MAP_D1223_OK;
}
