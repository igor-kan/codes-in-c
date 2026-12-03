#ifndef MIN_PATH_COVER_DAG_C11_D65_ERRORS_H
#define MIN_PATH_COVER_DAG_C11_D65_ERRORS_H

typedef enum min_path_cover_dag_c11_d65_err {
    MIN_PATH_COVER_DAG_C11_D65_OK = 0,
    MIN_PATH_COVER_DAG_C11_D65_ERR_NULL = -1,
    MIN_PATH_COVER_DAG_C11_D65_ERR_BOUNDS = -2,
    MIN_PATH_COVER_DAG_C11_D65_ERR_INVALID = -3,
    MIN_PATH_COVER_DAG_C11_D65_ERR_OVERFLOW = -4,
    MIN_PATH_COVER_DAG_C11_D65_ERR_INVARIANT = -5
} min_path_cover_dag_c11_d65_err_t;



static inline const char* min_path_cover_dag_c11_d65_err_str(min_path_cover_dag_c11_d65_err_t err) {
    switch (err) {
        case MIN_PATH_COVER_DAG_C11_D65_OK: return "ok";
        case MIN_PATH_COVER_DAG_C11_D65_ERR_NULL: return "null pointer supplied";
        case MIN_PATH_COVER_DAG_C11_D65_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MIN_PATH_COVER_DAG_C11_D65_ERR_INVALID: return "domain precondition violated";
        case MIN_PATH_COVER_DAG_C11_D65_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MIN_PATH_COVER_DAG_C11_D65_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MIN_PATH_COVER_DAG_C11_D65_ERRORS_H */
