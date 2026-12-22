#ifndef JARVIS_MARCH_HULL_D72_INTERFACE_H
#define JARVIS_MARCH_HULL_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

int jarvis_march_hull_d72_orient(
    const jarvis_march_hull_d72_point_t* a,
    const jarvis_march_hull_d72_point_t* b,
    const jarvis_march_hull_d72_point_t* c);
int64_t jarvis_march_hull_d72_dist2(
    const jarvis_march_hull_d72_point_t* a,
    const jarvis_march_hull_d72_point_t* b);
jarvis_march_hull_d72_report_t jarvis_march_hull_d72_run(
    const jarvis_march_hull_d72_point_t* pts,
    size_t n,
    jarvis_march_hull_d72_point_t* out,
    size_t out_cap);

jarvis_march_hull_d72_err_t jarvis_march_hull_d72_validate_len(size_t n);
uint64_t jarvis_march_hull_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t jarvis_march_hull_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
jarvis_march_hull_d72_err_t jarvis_march_hull_d72_verify_guard(bool cond);

#endif /* JARVIS_MARCH_HULL_D72_INTERFACE_H */
