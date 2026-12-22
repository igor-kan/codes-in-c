#include "interface.h"

bareiss_determinant_d72_err_t bareiss_determinant_d72_validate_len(size_t n) {
    if (n == 0) {
        return BAREISS_DETERMINANT_D72_ERR_INVALID;
    }
    return BAREISS_DETERMINANT_D72_OK;
}
