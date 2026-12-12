#include "interface.h"

roman_to_integer_d70_err_t roman_to_integer_d70_verify_guard(bool cond) {
    if (!cond) {
        return ROMAN_TO_INTEGER_D70_ERR_INVARIANT;
    }
    return ROMAN_TO_INTEGER_D70_OK;
}
