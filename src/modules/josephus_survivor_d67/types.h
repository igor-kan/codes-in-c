#ifndef JOSEPHUS_SURVIVOR_D67_TYPES_H
#define JOSEPHUS_SURVIVOR_D67_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int32_t survivor;
    int32_t count;
    int32_t step;
} josephus_survivor_d67_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} josephus_survivor_d67_meta_t;

#endif /* JOSEPHUS_SURVIVOR_D67_TYPES_H */
