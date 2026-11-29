#include "interface.h"

clock_page_replacement_c11_d62_err_t clock_page_replacement_c11_d62_validate_len(size_t n) {
    if (n == 0) {
        return CLOCK_PAGE_REPLACEMENT_C11_D62_ERR_INVALID;
    }
    return CLOCK_PAGE_REPLACEMENT_C11_D62_OK;
}
