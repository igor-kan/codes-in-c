#include "interface.h"

min_path_cover_dag_c11_d65_err_t min_path_cover_dag_c11_d65_verify_guard(bool cond) {
    if (!cond) {
        return MIN_PATH_COVER_DAG_C11_D65_ERR_INVARIANT;
    }
    return MIN_PATH_COVER_DAG_C11_D65_OK;
}
