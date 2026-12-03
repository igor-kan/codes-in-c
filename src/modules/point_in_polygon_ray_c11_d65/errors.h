#ifndef POINT_IN_POLYGON_RAY_C11_D65_ERRORS_H
#define POINT_IN_POLYGON_RAY_C11_D65_ERRORS_H

typedef enum point_in_polygon_ray_c11_d65_err {
    POINT_IN_POLYGON_RAY_C11_D65_OK = 0,
    POINT_IN_POLYGON_RAY_C11_D65_ERR_NULL = -1,
    POINT_IN_POLYGON_RAY_C11_D65_ERR_BOUNDS = -2,
    POINT_IN_POLYGON_RAY_C11_D65_ERR_INVALID = -3,
    POINT_IN_POLYGON_RAY_C11_D65_ERR_OVERFLOW = -4,
    POINT_IN_POLYGON_RAY_C11_D65_ERR_INVARIANT = -5
} point_in_polygon_ray_c11_d65_err_t;



static inline const char* point_in_polygon_ray_c11_d65_err_str(point_in_polygon_ray_c11_d65_err_t err) {
    switch (err) {
        case POINT_IN_POLYGON_RAY_C11_D65_OK: return "ok";
        case POINT_IN_POLYGON_RAY_C11_D65_ERR_NULL: return "null pointer supplied";
        case POINT_IN_POLYGON_RAY_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case POINT_IN_POLYGON_RAY_C11_D65_ERR_INVALID: return "domain precondition violated";
        case POINT_IN_POLYGON_RAY_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case POINT_IN_POLYGON_RAY_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* POINT_IN_POLYGON_RAY_C11_D65_ERRORS_H */
