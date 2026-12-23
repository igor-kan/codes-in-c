#ifndef FNV1A_BLOOM_D1223_INTERFACE_H
#define FNV1A_BLOOM_D1223_INTERFACE_H

#include "types.h"
#include "errors.h"

void bloom512_init_d1223(bloom512_t* bf, uint32_t probes);
void bloom512_add_d1223(bloom512_t* bf, uint64_t key);
bool bloom512_test_d1223(const bloom512_t* bf, uint64_t key);

fnv1a_bloom_d1223_err_t fnv1a_bloom_d1223_validate_len(size_t n);
uint64_t fnv1a_bloom_d1223_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fnv1a_bloom_d1223_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fnv1a_bloom_d1223_err_t fnv1a_bloom_d1223_verify_guard(bool cond);

#endif /* FNV1A_BLOOM_D1223_INTERFACE_H */
