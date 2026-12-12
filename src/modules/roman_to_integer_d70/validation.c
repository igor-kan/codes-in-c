#include "interface.h"

roman_to_integer_d70_err_t roman_to_integer_d70_validate_len(size_t n) {
    if (n == 0) {
        return ROMAN_TO_INTEGER_D70_ERR_INVALID;
    }
    return ROMAN_TO_INTEGER_D70_OK;
}
