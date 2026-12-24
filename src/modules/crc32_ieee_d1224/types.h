#ifndef CRC32_IEEE_D1224_TYPES_H
#define CRC32_IEEE_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint32_t crc;
    size_t bytes;
} crc32_ieee_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} crc32_ieee_d1224_meta_t;

#endif /* CRC32_IEEE_D1224_TYPES_H */
