#ifndef LZW_DICT_CODE_D1224_TYPES_H
#define LZW_DICT_CODE_D1224_TYPES_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#define LZW_MAX_CODES 512
typedef struct {
    int prefix;
    uint8_t ch;
} lzw_entry_t;

typedef struct {
    uint32_t version;
    uint32_t flags;
} lzw_dict_code_d1224_meta_t;

#endif /* LZW_DICT_CODE_D1224_TYPES_H */
