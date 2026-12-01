#ifndef RABIN_KARP_SEARCH_C11_D64_INTERFACE_H
#define RABIN_KARP_SEARCH_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t rabin_karp_find(const char* text, size_t text_len,
                       const char* pattern, size_t pattern_len,
                       size_t* out_positions, size_t out_capacity);

rabin_karp_search_c11_d64_err_t rabin_karp_search_c11_d64_validate_len(size_t n);
uint64_t rabin_karp_search_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t rabin_karp_search_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
rabin_karp_search_c11_d64_err_t rabin_karp_search_c11_d64_verify_guard(bool cond);

#endif /* RABIN_KARP_SEARCH_C11_D64_INTERFACE_H */
