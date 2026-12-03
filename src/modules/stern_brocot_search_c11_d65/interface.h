#ifndef STERN_BROCOT_SEARCH_C11_D65_INTERFACE_H
#define STERN_BROCOT_SEARCH_C11_D65_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t stern_brocot_path(uint64_t p, uint64_t q, char* out, size_t capacity);
int stern_brocot_apply(const char* path, size_t length,
                       uint64_t* out_num, uint64_t* out_den);

stern_brocot_search_c11_d65_err_t stern_brocot_search_c11_d65_validate_len(size_t n);
uint64_t stern_brocot_search_c11_d65_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t stern_brocot_search_c11_d65_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
stern_brocot_search_c11_d65_err_t stern_brocot_search_c11_d65_verify_guard(bool cond);

#endif /* STERN_BROCOT_SEARCH_C11_D65_INTERFACE_H */
