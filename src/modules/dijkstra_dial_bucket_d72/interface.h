#ifndef DIJKSTRA_DIAL_BUCKET_D72_INTERFACE_H
#define DIJKSTRA_DIAL_BUCKET_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

dijkstra_dial_bucket_d72_report_t dijkstra_dial_bucket_d72_run(
    const int32_t* weights,
    size_t n,
    size_t source,
    size_t max_weight);

dijkstra_dial_bucket_d72_err_t dijkstra_dial_bucket_d72_validate_len(size_t n);
uint64_t dijkstra_dial_bucket_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t dijkstra_dial_bucket_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
dijkstra_dial_bucket_d72_err_t dijkstra_dial_bucket_d72_verify_guard(bool cond);

#endif /* DIJKSTRA_DIAL_BUCKET_D72_INTERFACE_H */
