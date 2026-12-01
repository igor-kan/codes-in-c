#include "interface.h"

rabin_karp_search_c11_d64_err_t rabin_karp_search_c11_d64_verify_guard(bool cond) {
    if (!cond) {
        return RABIN_KARP_SEARCH_C11_D64_ERR_INVARIANT;
    }
    return RABIN_KARP_SEARCH_C11_D64_OK;
}
