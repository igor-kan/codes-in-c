#ifndef EXTENDED_EUCLID_BEZOUT_D67_INTERFACE_H
#define EXTENDED_EUCLID_BEZOUT_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

extended_euclid_bezout_d67_identity_t extended_euclid_bezout_d67_run(int64_t a, int64_t b);
int64_t extended_euclid_bezout_d67_gcd(int64_t a, int64_t b);

extended_euclid_bezout_d67_err_t extended_euclid_bezout_d67_validate_len(size_t n);
uint64_t extended_euclid_bezout_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t extended_euclid_bezout_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
extended_euclid_bezout_d67_err_t extended_euclid_bezout_d67_verify_guard(bool cond);

#endif /* EXTENDED_EUCLID_BEZOUT_D67_INTERFACE_H */
