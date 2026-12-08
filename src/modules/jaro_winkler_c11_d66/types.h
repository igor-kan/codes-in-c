#ifndef JARO_WINKLER_C11_D66_TYPES_H
#define JARO_WINKLER_C11_D66_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    double jaro;
    double winkler;
    size_t matches;
    size_t transpositions;
} jaro_winkler_c11_d66_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} jaro_winkler_c11_d66_meta_t;

#endif /* JARO_WINKLER_C11_D66_TYPES_H */
