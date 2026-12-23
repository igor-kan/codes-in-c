#ifndef AVL_ARENA_MAP_D1223_INTERFACE_H
#define AVL_ARENA_MAP_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

void avl_init_d1223(avl_arena_t* t);
void avl_insert_d1223(avl_arena_t* t, int64_t key, int64_t val);
bool avl_find_d1223(const avl_arena_t* t, int64_t key, int64_t* out);
int avl_height_d1223(const avl_arena_t* t);

avl_arena_map_d1223_err_t avl_arena_map_d1223_validate_len(size_t n);
uint64_t avl_arena_map_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t avl_arena_map_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
avl_arena_map_d1223_err_t avl_arena_map_d1223_verify_guard(bool cond);

#endif /* AVL_ARENA_MAP_D1223_INTERFACE_H */
