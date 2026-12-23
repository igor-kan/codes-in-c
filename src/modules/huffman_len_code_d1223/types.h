#ifndef HUFFMAN_LEN_CODE_D1223_TYPES_H
#define HUFFMAN_LEN_CODE_D1223_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint8_t sym;
    uint8_t len;
    uint32_t code;
} huff_entry_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} huffman_len_code_d1223_meta_t;

#endif /* HUFFMAN_LEN_CODE_D1223_TYPES_H */
