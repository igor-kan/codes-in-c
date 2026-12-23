#include "interface.h"

integer_kth_root_d73_err_t integer_kth_root_d73_validate_len(size_t n) {
    if (n == 0) {
        return INTEGER_KTH_ROOT_D73_ERR_INVALID;
    }
    return INTEGER_KTH_ROOT_D73_OK;
}
