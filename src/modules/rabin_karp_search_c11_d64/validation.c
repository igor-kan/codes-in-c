#include "interface.h"

rabin_karp_search_c11_d64_err_t rabin_karp_search_c11_d64_validate_len(size_t n) {
    if (n == 0) {
        return RABIN_KARP_SEARCH_C11_D64_ERR_INVALID;
    }
    return RABIN_KARP_SEARCH_C11_D64_OK;
}
