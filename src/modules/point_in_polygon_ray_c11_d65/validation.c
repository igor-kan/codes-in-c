#include "interface.h"

point_in_polygon_ray_c11_d65_err_t point_in_polygon_ray_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return POINT_IN_POLYGON_RAY_C11_D65_ERR_INVALID;
    }
    return POINT_IN_POLYGON_RAY_C11_D65_OK;
}
