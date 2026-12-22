#ifndef BITAP_FUZZY_MATCH_D72_INTERFACE_H
#define BITAP_FUZZY_MATCH_D72_INTERFACE_H

#include "types.h"
#include "errors.h"

bitap_fuzzy_match_d72_report_t bitap_fuzzy_match_d72_search(
    const uint8_t* pattern,
    size_t m,
    const uint8_t* text,
    size_t n,
    uint32_t threshold);

bitap_fuzzy_match_d72_err_t bitap_fuzzy_match_d72_validate_len(size_t n);
uint64_t bitap_fuzzy_match_d72_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t bitap_fuzzy_match_d72_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
bitap_fuzzy_match_d72_err_t bitap_fuzzy_match_d72_verify_guard(bool cond);

#endif /* BITAP_FUZZY_MATCH_D72_INTERFACE_H */
