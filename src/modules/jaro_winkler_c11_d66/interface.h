#ifndef JARO_WINKLER_C11_D66_INTERFACE_H
#define JARO_WINKLER_C11_D66_INTERFACE_H

#include "types.h"
#include "errors.h"

jaro_winkler_c11_d66_t jaro_winkler_c11_d66_compare(const char* a,
                                                 const char* b,
                                                 double scaling);
double jaro_winkler_c11_d66_similarity(const char* a, const char* b);

jaro_winkler_c11_d66_err_t jaro_winkler_c11_d66_validate_len(size_t n);
uint64_t jaro_winkler_c11_d66_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t jaro_winkler_c11_d66_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
jaro_winkler_c11_d66_err_t jaro_winkler_c11_d66_verify_guard(bool cond);

#endif /* JARO_WINKLER_C11_D66_INTERFACE_H */
