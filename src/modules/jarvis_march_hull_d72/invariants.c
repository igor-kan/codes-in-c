#include "interface.h"

jarvis_march_hull_d72_err_t jarvis_march_hull_d72_verify_guard(bool cond) {
    if (!cond) {
        return JARVIS_MARCH_HULL_D72_ERR_INVARIANT;
    }
    return JARVIS_MARCH_HULL_D72_OK;
}
