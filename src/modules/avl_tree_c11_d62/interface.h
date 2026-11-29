#ifndef AVL_TREE_C11_D62_INTERFACE_H
#define AVL_TREE_C11_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

void avl_init(avl_tree_t* tree);
bool avl_insert(avl_tree_t* tree, int64_t key);
bool avl_contains(const avl_tree_t* tree, int64_t key);
size_t avl_size(const avl_tree_t* tree);
int32_t avl_height(const avl_tree_t* tree);
size_t avl_in_order(const avl_tree_t* tree, int64_t* out, size_t cap);
bool avl_verify(const avl_tree_t* tree);

avl_tree_c11_d62_err_t avl_tree_c11_d62_validate_len(size_t n);
uint64_t avl_tree_c11_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t avl_tree_c11_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
avl_tree_c11_d62_err_t avl_tree_c11_d62_verify_guard(bool cond);

#endif /* AVL_TREE_C11_D62_INTERFACE_H */
