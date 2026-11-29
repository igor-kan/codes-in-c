#ifndef CLOCK_PAGE_REPLACEMENT_C11_D62_INTERFACE_H
#define CLOCK_PAGE_REPLACEMENT_C11_D62_INTERFACE_H

#include "types.h"
#include "errors.h"

void clock_init(clock_cache_t* cache, size_t frames);
bool clock_access(clock_cache_t* cache, uint32_t page, bool* fault_out);
size_t clock_run(clock_cache_t* cache, const uint32_t* refs, size_t n);
size_t clock_lru_faults(const uint32_t* refs, size_t n, size_t frames);
bool clock_contains(const clock_cache_t* cache, uint32_t page);

clock_page_replacement_c11_d62_err_t clock_page_replacement_c11_d62_validate_len(size_t n);
uint64_t clock_page_replacement_c11_d62_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t clock_page_replacement_c11_d62_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
clock_page_replacement_c11_d62_err_t clock_page_replacement_c11_d62_verify_guard(bool cond);

#endif /* CLOCK_PAGE_REPLACEMENT_C11_D62_INTERFACE_H */
