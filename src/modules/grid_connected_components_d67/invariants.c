#include "interface.h"

grid_connected_components_d67_err_t grid_connected_components_d67_verify_guard(bool cond) {
    if (!cond) {
        return GRID_CONNECTED_COMPONENTS_D67_ERR_INVARIANT;
    }
    return GRID_CONNECTED_COMPONENTS_D67_OK;
}
