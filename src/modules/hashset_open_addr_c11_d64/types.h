#ifndef HASHSET_OPEN_ADDR_C11_D64_TYPES_H
#define HASHSET_OPEN_ADDR_C11_D64_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    int64_t* keys;
    unsigned char* occupied;
    size_t capacity;
    size_t size;
} hashset_c11_d64_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} hashset_open_addr_c11_d64_meta_t;

#endif /* HASHSET_OPEN_ADDR_C11_D64_TYPES_H */
