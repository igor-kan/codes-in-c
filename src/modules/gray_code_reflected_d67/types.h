#ifndef GRAY_CODE_REFLECTED_D67_TYPES_H
#define GRAY_CODE_REFLECTED_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t bits;
    size_t length;
} gray_code_reflected_d67_summary_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} gray_code_reflected_d67_meta_t;

#endif /* GRAY_CODE_REFLECTED_D67_TYPES_H */
