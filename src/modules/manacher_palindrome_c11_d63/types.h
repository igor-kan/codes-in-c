#ifndef MANACHER_PALINDROME_C11_D63_TYPES_H
#define MANACHER_PALINDROME_C11_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define MANACHER_MAX_N 256

typedef struct {
    int32_t odd[MANACHER_MAX_N];
    int32_t even[MANACHER_MAX_N];
    int32_t length;
} manacher_result_t;

typedef struct {
    int32_t longest;
    int32_t odd_centers;
    int32_t even_centers;
} manacher_summary_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} manacher_palindrome_c11_d63_meta_t;

#endif /* MANACHER_PALINDROME_C11_D63_TYPES_H */
