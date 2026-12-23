#include "interface.h"

huffman_len_code_d1223_err_t huffman_len_code_d1223_validate_len(size_t n) {
    if (n == 0) {
        return HUFFMAN_LEN_CODE_D1223_ERR_INVALID;
    }
    return HUFFMAN_LEN_CODE_D1223_OK;
}
