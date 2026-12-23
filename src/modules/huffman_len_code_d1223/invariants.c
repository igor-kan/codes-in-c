#include "interface.h"

huffman_len_code_d1223_err_t huffman_len_code_d1223_verify_guard(bool cond) {
    if (!cond) {
        return HUFFMAN_LEN_CODE_D1223_ERR_INVARIANT;
    }
    return HUFFMAN_LEN_CODE_D1223_OK;
}
