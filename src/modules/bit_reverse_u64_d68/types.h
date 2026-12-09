#ifndef BIT_REVERSE_U64_D68_TYPES_H
#define BIT_REVERSE_U64_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t reversed;
    uint32_t popcount;
} bit_reverse_u64_d68_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bit_reverse_u64_d68_meta_t;

#endif /* BIT_REVERSE_U64_D68_TYPES_H */
