#ifndef PASCAL_TRIANGLE_ROW_D71_TYPES_H
#define PASCAL_TRIANGLE_ROW_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t length;
    uint64_t row[64];
    int saturated;
} pascal_triangle_row_d71_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} pascal_triangle_row_d71_meta_t;

#endif /* PASCAL_TRIANGLE_ROW_D71_TYPES_H */
