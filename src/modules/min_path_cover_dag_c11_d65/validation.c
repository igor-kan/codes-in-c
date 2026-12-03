#include "interface.h"

min_path_cover_dag_c11_d65_err_t min_path_cover_dag_c11_d65_validate_len(size_t n) {
    if (n == 0) {
        return MIN_PATH_COVER_DAG_C11_D65_ERR_INVALID;
    }
    return MIN_PATH_COVER_DAG_C11_D65_OK;
}
