#ifndef JACOBI_SYMBOL_D68_TYPES_H
#define JACOBI_SYMBOL_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t symbol;
    int64_t numerator;
    int64_t denominator;
} jacobi_symbol_d68_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} jacobi_symbol_d68_meta_t;

#endif /* JACOBI_SYMBOL_D68_TYPES_H */
