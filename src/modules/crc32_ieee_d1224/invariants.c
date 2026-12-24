#include "interface.h"

crc32_ieee_d1224_err_t crc32_ieee_d1224_verify_guard(bool cond) {
    if (!cond) {
        return CRC32_IEEE_D1224_ERR_INVARIANT;
    }
    return CRC32_IEEE_D1224_OK;
}
