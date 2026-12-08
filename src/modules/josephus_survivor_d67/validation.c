#include "interface.h"

josephus_survivor_d67_err_t josephus_survivor_d67_validate_len(size_t n) {
    if (n == 0) {
        return JOSEPHUS_SURVIVOR_D67_ERR_INVALID;
    }
    return JOSEPHUS_SURVIVOR_D67_OK;
}
