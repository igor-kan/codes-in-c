#ifndef TONELLI_SHANKS_MODSQRT_C11_D63_TYPES_H
#define TONELLI_SHANKS_MODSQRT_C11_D63_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    bool exists;
    uint64_t root;
} tonelli_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} tonelli_shanks_modsqrt_c11_d63_meta_t;

#endif /* TONELLI_SHANKS_MODSQRT_C11_D63_TYPES_H */
