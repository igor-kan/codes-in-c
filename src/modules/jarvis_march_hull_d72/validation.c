#include "interface.h"

jarvis_march_hull_d72_err_t jarvis_march_hull_d72_validate_len(size_t n) {
    if (n == 0) {
        return JARVIS_MARCH_HULL_D72_ERR_INVALID;
    }
    return JARVIS_MARCH_HULL_D72_OK;
}
