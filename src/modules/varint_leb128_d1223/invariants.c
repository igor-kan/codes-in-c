#include "interface.h"

varint_leb128_d1223_err_t varint_leb128_d1223_verify_guard(bool cond) {
    if (!cond) {
        return VARINT_LEB128_D1223_ERR_INVARIANT;
    }
    return VARINT_LEB128_D1223_OK;
}
