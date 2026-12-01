#ifndef HASHSET_OPEN_ADDR_C11_D64_INTERFACE_H
#define HASHSET_OPEN_ADDR_C11_D64_INTERFACE_H

#include "types.h"
#include "errors.h"

hashset_c11_d64_t* hashset_c11_create(size_t capacity);
void hashset_c11_destroy(hashset_c11_d64_t* set);
int hashset_c11_insert(hashset_c11_d64_t* set, int64_t key);
int hashset_c11_contains(const hashset_c11_d64_t* set, int64_t key);
size_t hashset_c11_size(const hashset_c11_d64_t* set);

hashset_open_addr_c11_d64_err_t hashset_open_addr_c11_d64_validate_len(size_t n);
uint64_t hashset_open_addr_c11_d64_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t hashset_open_addr_c11_d64_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
hashset_open_addr_c11_d64_err_t hashset_open_addr_c11_d64_verify_guard(bool cond);

#endif /* HASHSET_OPEN_ADDR_C11_D64_INTERFACE_H */
