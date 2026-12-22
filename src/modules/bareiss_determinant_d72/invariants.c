#include "interface.h"

bareiss_determinant_d72_err_t bareiss_determinant_d72_verify_guard(bool cond) {
    if (!cond) {
        return BAREISS_DETERMINANT_D72_ERR_INVARIANT;
    }
    return BAREISS_DETERMINANT_D72_OK;
}
