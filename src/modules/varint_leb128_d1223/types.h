#ifndef VARINT_LEB128_D1223_TYPES_H
#define VARINT_LEB128_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    size_t bytes_used;
    bool valid;
} leb128_status_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} varint_leb128_d1223_meta_t;

#endif /* VARINT_LEB128_D1223_TYPES_H */
