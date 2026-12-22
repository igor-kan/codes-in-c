#ifndef BAREISS_DETERMINANT_D72_TYPES_H
#define BAREISS_DETERMINANT_D72_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define BAREISS_D72_MAX_N 8
typedef struct {
    int64_t det;
    uint32_t n;
    uint32_t sign_swaps;
    int valid;
    int singular;
    int overflow;
} bareiss_determinant_d72_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} bareiss_determinant_d72_meta_t;

#endif /* BAREISS_DETERMINANT_D72_TYPES_H */
