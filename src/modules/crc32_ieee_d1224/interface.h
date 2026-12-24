#ifndef CRC32_IEEE_D1224_INTERFACE_H
#define CRC32_IEEE_D1224_INTERFACE_H

#include "types.h"
#include "errors.h"

uint32_t crc32_ieee_d1224(uint32_t init, const uint8_t* data, size_t n);

crc32_ieee_d1224_err_t crc32_ieee_d1224_validate_len(size_t n);
uint64_t crc32_ieee_d1224_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t crc32_ieee_d1224_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
crc32_ieee_d1224_err_t crc32_ieee_d1224_verify_guard(bool cond);

#endif /* CRC32_IEEE_D1224_INTERFACE_H */
