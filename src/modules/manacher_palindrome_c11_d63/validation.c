#include "interface.h"

manacher_palindrome_c11_d63_err_t manacher_palindrome_c11_d63_validate_len(size_t n) {
    if (n == 0) {
        return MANACHER_PALINDROME_C11_D63_ERR_INVALID;
    }
    return MANACHER_PALINDROME_C11_D63_OK;
}
