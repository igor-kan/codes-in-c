#ifndef MATRIX_TRANSPOSE_SQUARE_D69_TYPES_H
#define MATRIX_TRANSPOSE_SQUARE_D69_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t dimension;
    int symmetric;
} matrix_transpose_square_d69_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} matrix_transpose_square_d69_meta_t;

#endif /* MATRIX_TRANSPOSE_SQUARE_D69_TYPES_H */
