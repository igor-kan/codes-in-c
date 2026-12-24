#ifndef FLETCHER32_CSUM_D1224_INTERFACE_H
#define FLETCHER32_CSUM_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

uint32_t fletcher32_d1224(const uint16_t* data, size_t n);

fletcher32_csum_d1224_err_t fletcher32_csum_d1224_validate_len(size_t n);
uint64_t fletcher32_csum_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t fletcher32_csum_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
fletcher32_csum_d1224_err_t fletcher32_csum_d1224_verify_guard(bool cond);

#endif /* FLETCHER32_CSUM_D1224_INTERFACE_H */
