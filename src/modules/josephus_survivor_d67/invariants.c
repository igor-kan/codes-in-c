#include "interface.h"

josephus_survivor_d67_err_t josephus_survivor_d67_verify_guard(bool cond) {
    if (!cond) {
        return JOSEPHUS_SURVIVOR_D67_ERR_INVARIANT;
    }
    return JOSEPHUS_SURVIVOR_D67_OK;
}
