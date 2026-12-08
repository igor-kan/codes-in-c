#ifndef PAGERANK_POWER_C11_D66_INTERFACE_H
#define PAGERANK_POWER_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

pagerank_power_c11_d66_t pagerank_power_c11_d66_run(const double* adjacency,
                                                   int n,
                                                   double damping,
                                                   int max_iterations,
                                                   double tolerance);
double pagerank_power_c11_d66_total(const pagerank_power_c11_d66_t* ranks);

pagerank_power_c11_d66_err_t pagerank_power_c11_d66_validate_len(size_t n);
uint64_t pagerank_power_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t pagerank_power_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
pagerank_power_c11_d66_err_t pagerank_power_c11_d66_verify_guard(bool cond);

#endif /* PAGERANK_POWER_C11_D66_INTERFACE_H */
