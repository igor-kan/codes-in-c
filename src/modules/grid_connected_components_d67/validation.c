#include "interface.h"

grid_connected_components_d67_err_t grid_connected_components_d67_validate_len(size_t n) {
    if (n == 0) {
        return GRID_CONNECTED_COMPONENTS_D67_ERR_INVALID;
    }
    return GRID_CONNECTED_COMPONENTS_D67_OK;
}
