#ifndef MO_RANGE_DISTINCT_C11_D63_INTERFACE_H
#define MO_RANGE_DISTINCT_C11_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t mo_block_size(size_t n);
void mo_sort_queries(mo_query_t* queries, size_t count, int32_t block_size);
void mo_range_distinct(const int32_t* values, size_t n, const mo_query_t* queries, size_t count, int32_t max_value, int32_t* answers);
mo_summary_t mo_summarize(const int32_t* answers, size_t count);

mo_range_distinct_c11_d63_err_t mo_range_distinct_c11_d63_validate_len(size_t n);
uint64_t mo_range_distinct_c11_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t mo_range_distinct_c11_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
mo_range_distinct_c11_d63_err_t mo_range_distinct_c11_d63_verify_guard(bool cond);

#endif /* MO_RANGE_DISTINCT_C11_D63_INTERFACE_H */
