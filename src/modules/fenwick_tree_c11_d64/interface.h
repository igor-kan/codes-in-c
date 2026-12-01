#ifndef FENWICK_TREE_C11_D64_INTERFACE_H
#define FENWICK_TREE_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

fenwick_tree_c11_d64_t* fenwick_c11_create(size_t length);
void fenwick_c11_destroy(fenwick_tree_c11_d64_t* fw);
void fenwick_c11_add(fenwick_tree_c11_d64_t* fw, size_t index, int64_t delta);
int64_t fenwick_c11_prefix(const fenwick_tree_c11_d64_t* fw, size_t index);
int64_t fenwick_c11_range(const fenwick_tree_c11_d64_t* fw, size_t left, size_t right);

fenwick_tree_c11_d64_err_t fenwick_tree_c11_d64_validate_len(size_t n);
uint64_t fenwick_tree_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fenwick_tree_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fenwick_tree_c11_d64_err_t fenwick_tree_c11_d64_verify_guard(bool cond);

#endif /* FENWICK_TREE_C11_D64_INTERFACE_H */
