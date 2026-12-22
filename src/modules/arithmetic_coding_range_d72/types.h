#ifndef ARITHMETIC_CODING_RANGE_D72_TYPES_H
#define ARITHMETIC_CODING_RANGE_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t bytes_written;
    uint64_t bit_length;
    int ok;
} arithmetic_coding_range_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} arithmetic_coding_range_d72_meta_t;

#endif /* ARITHMETIC_CODING_RANGE_D72_TYPES_H */
