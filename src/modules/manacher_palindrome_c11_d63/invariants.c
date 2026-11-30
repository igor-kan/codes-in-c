#include "interface.h"

manacher_palindrome_c11_d63_err_t manacher_palindrome_c11_d63_verify_guard(bool cond) {
    if (!cond) {
        return MANACHER_PALINDROME_C11_D63_ERR_INVARIANT;
    }
    return MANACHER_PALINDROME_C11_D63_OK;
}
