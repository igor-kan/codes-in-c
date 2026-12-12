#ifndef ROMAN_TO_INTEGER_D70_TYPES_H
#define ROMAN_TO_INTEGER_D70_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    long long value;
    int valid;
} roman_to_integer_d70_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} roman_to_integer_d70_meta_t;

#endif /* ROMAN_TO_INTEGER_D70_TYPES_H */
