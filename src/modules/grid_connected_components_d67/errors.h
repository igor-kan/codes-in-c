#ifndef GRID_CONNECTED_COMPONENTS_D67_ERRORS_H
#define GRID_CONNECTED_COMPONENTS_D67_ERRORS_H

typedef enum grid_connected_components_d67_err {
    GRID_CONNECTED_COMPONENTS_D67_OK = 0,
    GRID_CONNECTED_COMPONENTS_D67_ERR_NULL = -1,
    GRID_CONNECTED_COMPONENTS_D67_ERR_BOUNDS = -2,
    GRID_CONNECTED_COMPONENTS_D67_ERR_INVALID = -3,
    GRID_CONNECTED_COMPONENTS_D67_ERR_OVERFLOW = -4,
    GRID_CONNECTED_COMPONENTS_D67_ERR_INVARIANT = -5
} grid_connected_components_d67_err_t;



static inline const char* grid_connected_components_d67_err_str(grid_connected_components_d67_err_t err) {
    switch (err) {
        case GRID_CONNECTED_COMPONENTS_D67_OK: return "ok";
        case GRID_CONNECTED_COMPONENTS_D67_ERR_NULL: return "null pointer supplied";
        case GRID_CONNECTED_COMPONENTS_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case GRID_CONNECTED_COMPONENTS_D67_ERR_INVALID: return "domain precondition violated";
        case GRID_CONNECTED_COMPONENTS_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case GRID_CONNECTED_COMPONENTS_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* GRID_CONNECTED_COMPONENTS_D67_ERRORS_H */
