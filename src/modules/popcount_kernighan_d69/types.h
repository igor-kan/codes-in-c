#ifndef POPCOUNT_KERNIGHAN_D69_TYPES_H
#define POPCOUNT_KERNIGHAN_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t bits;
    uint32_t value;
} popcount_kernighan_d69_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} popcount_kernighan_d69_meta_t;

#endif /* POPCOUNT_KERNIGHAN_D69_TYPES_H */
