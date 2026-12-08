#ifndef WELFORD_STATS_C11_D66_TYPES_H
#define WELFORD_STATS_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    double mean;
    double m2;
    uint64_t count;
} welford_stats_c11_d66_t;

typedef struct {
    double mean_x;
    double mean_y;
    double co_moment;
    uint64_t count;
} welford_cov_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} welford_stats_c11_d66_meta_t;

#endif /* WELFORD_STATS_C11_D66_TYPES_H */
