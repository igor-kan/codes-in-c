#ifndef GEOMETRIC_SUM_MOD_D73_TYPES_H
#define GEOMETRIC_SUM_MOD_D73_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t sum;
    uint64_t a;
    uint64_t n;
    uint64_t mod;
    int valid;
} geometric_sum_mod_d73_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} geometric_sum_mod_d73_meta_t;

#endif /* GEOMETRIC_SUM_MOD_D73_TYPES_H */
