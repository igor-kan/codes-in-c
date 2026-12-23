#include "interface.h"

varint_leb128_d1223_err_t varint_leb128_d1223_validate_len(size_t n) {
    if (n == 0) {
        return VARINT_LEB128_D1223_ERR_INVALID;
    }
    return VARINT_LEB128_D1223_OK;
}
