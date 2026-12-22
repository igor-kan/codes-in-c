#ifndef BITAP_FUZZY_MATCH_D72_TYPES_H
#define BITAP_FUZZY_MATCH_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t best_distance;
    int64_t best_end;
    uint32_t positions_within;
    int valid;
} bitap_fuzzy_match_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bitap_fuzzy_match_d72_meta_t;

#endif /* BITAP_FUZZY_MATCH_D72_TYPES_H */
