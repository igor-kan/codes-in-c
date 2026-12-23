#ifndef INTEGER_KTH_ROOT_D73_TYPES_H
#define INTEGER_KTH_ROOT_D73_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint64_t root;
    uint64_t value;
    uint32_t degree;
    int valid;
} integer_kth_root_d73_report_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} integer_kth_root_d73_meta_t;

#endif /* INTEGER_KTH_ROOT_D73_TYPES_H */
