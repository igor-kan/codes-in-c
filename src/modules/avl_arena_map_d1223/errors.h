#ifndef AVL_ARENA_MAP_D1223_ERRORS_H
#define AVL_ARENA_MAP_D1223_ERRORS_H

typedef enum avl_arena_map_d1223_err {
    AVL_ARENA_MAP_D1223_OK = 0,
    AVL_ARENA_MAP_D1223_ERR_NULL = -1,
    AVL_ARENA_MAP_D1223_ERR_BOUNDS = -2,
    AVL_ARENA_MAP_D1223_ERR_INVALID = -3,
    AVL_ARENA_MAP_D1223_ERR_OVERFLOW = -4,
    AVL_ARENA_MAP_D1223_ERR_INVARIANT = -5
} avl_arena_map_d1223_err_t;



static inline const char* avl_arena_map_d1223_err_str(avl_arena_map_d1223_err_t err) {
    switch (err) {
        case AVL_ARENA_MAP_D1223_OK: return "ok";
        case AVL_ARENA_MAP_D1223_ERR_NULL: return "null pointer supplied";
        case AVL_ARENA_MAP_D1223_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case AVL_ARENA_MAP_D1223_ERR_INVALID: return "domain precondition violated";
        case AVL_ARENA_MAP_D1223_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case AVL_ARENA_MAP_D1223_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* AVL_ARENA_MAP_D1223_ERRORS_H */
