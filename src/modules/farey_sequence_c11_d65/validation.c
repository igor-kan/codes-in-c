#include "interface.h"

farey_sequence_c11_d65_err_t farey_sequence_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return FAREY_SEQUENCE_C11_D65_ERR_INVALID;
    }
    return FAREY_SEQUENCE_C11_D65_OK;
}
