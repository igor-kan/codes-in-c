#include "interface.h"

clock_page_replacement_c11_d62_err_t clock_page_replacement_c11_d62_verify_guard(bool cond) {
    if (!cond) {
        return CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVARIANT;
    }
    return CLOCK_PAGE_REPLACEMENT_C11_D62_OK;
}
