#include "interface.h"

farey_sequence_c11_d65_err_t farey_sequence_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return FAREY_SEQUENCE_C11_D65_ERR_INVARIANT;
    }
    return FAREY_SEQUENCE_C11_D65_OK;
}
