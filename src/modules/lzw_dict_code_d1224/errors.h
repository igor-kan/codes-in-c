#ifndef LZW_DICT_CODE_D1224_ERRORS_H
#define LZW_DICT_CODE_D1224_ERRORS_H

typedef enum lzw_dict_code_d1224_err {
    LZW_DICT_CODE_D1224_OK = 0,
    LZW_DICT_CODE_D1224_ERR_NULL = -1,
    LZW_DICT_CODE_D1224_ERR_BOUNDS = -2,
    LZW_DICT_CODE_D1224_ERR_INVALID = -3,
    LZW_DICT_CODE_D1224_ERR_OVERFLOW = -4,
    LZW_DICT_CODE_D1224_ERR_INVARIANT = -5
} lzw_dict_code_d1224_err_t;



static inline const char* lzw_dict_code_d1224_err_str(lzw_dict_code_d1224_err_t err) {
    switch (err) {
        case LZW_DICT_CODE_D1224_OK: return "ok";
        case LZW_DICT_CODE_D1224_ERR_NULL: return "null pointer supplied";
        case LZW_DICT_CODE_D1224_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case LZW_DICT_CODE_D1224_ERR_INVALID: return "domain precondition violated";
        case LZW_DICT_CODE_D1224_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case LZW_DICT_CODE_D1224_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* LZW_DICT_CODE_D1224_ERRORS_H */
