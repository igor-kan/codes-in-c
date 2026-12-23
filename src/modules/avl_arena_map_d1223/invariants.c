#include "interface.h"

avl_arena_map_d1223_err_t avl_arena_map_d1223_verify_guard(bool cond) {
    if (!cond) {
        return AVL_ARENA_MAP_D1223_ERR_INVARIANT;
    }
    return AVL_ARENA_MAP_D1223_OK;
}
