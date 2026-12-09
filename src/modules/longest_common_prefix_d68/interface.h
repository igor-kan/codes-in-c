#ifndef LONGEST_COMMON_PREFIX_D68_INTERFACE_H
#define LONGEST_COMMON_PREFIX_D68_INTERFACE_H

#include "types.h"
#include "errors.h"

size_t longest_common_prefix_d68_run(const char* const* strings, size_t count);
size_t longest_common_prefix_d68_reference(const char* const* strings, size_t count);

longest_common_prefix_d68_err_t longest_common_prefix_d68_validate_len(size_t n);
uint64_t longest_common_prefix_d68_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t longest_common_prefix_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
longest_common_prefix_d68_err_t longest_common_prefix_d68_verify_guard(bool cond);

#endif /* LONGEST_COMMON_PREFIX_D68_INTERFACE_H */
