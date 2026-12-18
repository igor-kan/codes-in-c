#ifndef KAPREKAR_STEPS_D71_TYPES_H
#define KAPREKAR_STEPS_D71_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t steps;
    uint32_t final_value;
    int converged;
} kaprekar_steps_d71_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} kaprekar_steps_d71_meta_t;

#endif /* KAPREKAR_STEPS_D71_TYPES_H */
