#include "interface.h"

crc32_ieee_d1224_err_t crc32_ieee_d1224_validate_len(size_t n) {
    if (n == 0) {
        return CRC32_IEEE_D1224_ERR_INVALID;
    }
    return CRC32_IEEE_D1224_OK;
}
