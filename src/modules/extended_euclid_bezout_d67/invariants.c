#include "interface.h"

extended_euclid_bezout_d67_err_t extended_euclid_bezout_d67_verify_guard(bool cond) {
    if (!cond) {
        return EXTENDED_EUCLID_BEZOUT_D67_ERR_INVARIANT;
    }
    return EXTENDED_EUCLID_BEZOUT_D67_OK;
}
