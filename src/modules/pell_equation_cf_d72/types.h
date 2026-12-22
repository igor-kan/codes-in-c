#ifndef PELL_EQUATION_CF_D72_TYPES_H
#define PELL_EQUATION_CF_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t x;
    int64_t y;
    uint32_t steps;
    int found;
    int overflow;
} pell_equation_cf_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} pell_equation_cf_d72_meta_t;

#endif /* PELL_EQUATION_CF_D72_TYPES_H */
