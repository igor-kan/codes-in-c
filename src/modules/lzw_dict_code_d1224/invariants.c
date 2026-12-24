#include "interface.h"

lzw_dict_code_d1224_err_t lzw_dict_code_d1224_verify_guard(bool cond) {
    if (!cond) {
        return LZW_DICT_CODE_D1224_ERR_INVARIANT;
    }
    return LZW_DICT_CODE_D1224_OK;
}
