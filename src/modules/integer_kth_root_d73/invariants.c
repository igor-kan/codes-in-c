#include "interface.h"

integer_kth_root_d73_err_t integer_kth_root_d73_verify_guard(bool cond) {
    if (!cond) {
        return INTEGER_KTH_ROOT_D73_ERR_INVARIANT;
    }
    return INTEGER_KTH_ROOT_D73_OK;
}
