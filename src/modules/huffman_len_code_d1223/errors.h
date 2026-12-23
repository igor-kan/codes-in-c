#ifndef HUFFMAN_LEN_CODE_D1223_ERRORS_H
#define HUFFMAN_LEN_CODE_D1223_ERRORS_H

typedef enum huffman_len_code_d1223_err {
    HUFFMAN_LEN_CODE_D1223_OK = 0,
    HUFFMAN_LEN_CODE_D1223_ERR_NULL = -1,
    HUFFMAN_LEN_CODE_D1223_ERR_BOUNDS = -2,
    HUFFMAN_LEN_CODE_D1223_ERR_INVALID = -3,
    HUFFMAN_LEN_CODE_D1223_ERR_OVERFLOW = -4,
    HUFFMAN_LEN_CODE_D1223_ERR_INVARIANT = -5
} huffman_len_code_d1223_err_t;



static inline const char* huffman_len_code_d1223_err_str(huffman_len_code_d1223_err_t err) {
    switch (err) {
        case HUFFMAN_LEN_CODE_D1223_OK: return "ok";
        case HUFFMAN_LEN_CODE_D1223_ERR_NULL: return "null pointer supplied";
        case HUFFMAN_LEN_CODE_D1223_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case HUFFMAN_LEN_CODE_D1223_ERR_INVALID: return "domain precondition violated";
        case HUFFMAN_LEN_CODE_D1223_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case HUFFMAN_LEN_CODE_D1223_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* HUFFMAN_LEN_CODE_D1223_ERRORS_H */
