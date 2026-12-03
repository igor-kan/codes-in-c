#ifndef MIN_PATH_COVER_DAG_C11_D65_INTERFACE_H
#define MIN_PATH_COVER_DAG_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

min_path_cover_c11_d65_t* min_path_cover_solve(int n,
                                             const int* edge_u,
                                             const int* edge_v,
                                             size_t edge_count);
void min_path_cover_free(min_path_cover_c11_d65_t* result);

min_path_cover_dag_c11_d65_err_t min_path_cover_dag_c11_d65_validate_len(size_t n);
uint64_t min_path_cover_dag_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t min_path_cover_dag_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
min_path_cover_dag_c11_d65_err_t min_path_cover_dag_c11_d65_verify_guard(bool cond);

#endif /* MIN_PATH_COVER_DAG_C11_D65_INTERFACE_H */
