#ifndef BITMAP_RANK_D1224_INTERFACE_H
#define BITMAP_RANK_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

void bv512_set_d1224(bv512_t* bv, size_t idx);
size_t bv512_rank1_d1224(const bv512_t* bv, size_t pos);
int bv512_select1_d1224(const bv512_t* bv, size_t k);

bitmap_rank_d1224_err_t bitmap_rank_d1224_validate_len(size_t n);
uint64_t bitmap_rank_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bitmap_rank_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bitmap_rank_d1224_err_t bitmap_rank_d1224_verify_guard(bool cond);

#endif /* BITMAP_RANK_D1224_INTERFACE_H */
