#ifndef SUM_PROPER_DIVISORS_D73_TYPES_H
#define SUM_PROPER_DIVISORS_D73_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t sum;
    uint64_t n;
    int valid;
} sum_proper_divisors_d73_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} sum_proper_divisors_d73_meta_t;

#endif /* SUM_PROPER_DIVISORS_D73_TYPES_H */
