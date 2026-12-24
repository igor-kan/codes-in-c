#include "interface.h"

lzw_dict_code_d1224_err_t lzw_dict_code_d1224_validate_len(size_t n) {
    if (n == 0) {
        return LZW_DICT_CODE_D1224_ERR_INVALID;
    }
    return LZW_DICT_CODE_D1224_OK;
}
