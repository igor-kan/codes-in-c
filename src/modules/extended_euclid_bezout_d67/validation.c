#include "interface.h"

extended_euclid_bezout_d67_err_t extended_euclid_bezout_d67_validate_len(size_t n) {
    if (n == 0) {
        return EXTENDED_EUCLID_BEZOUT_D67_ERR_INVALID;
    }
    return EXTENDED_EUCLID_BEZOUT_D67_OK;
}
