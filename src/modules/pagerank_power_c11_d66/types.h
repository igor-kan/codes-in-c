#ifndef PAGERANK_POWER_C11_D66_TYPES_H
#define PAGERANK_POWER_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int node_count;
    double rank[64];
} pagerank_power_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} pagerank_power_c11_d66_meta_t;

#endif /* PAGERANK_POWER_C11_D66_TYPES_H */
