#ifndef COLLATZ_STOPPING_TIME_D68_TYPES_H
#define COLLATZ_STOPPING_TIME_D68_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t steps;
    uint64_t peak;
} collatz_stopping_time_d68_result_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} collatz_stopping_time_d68_meta_t;

#endif /* COLLATZ_STOPPING_TIME_D68_TYPES_H */
