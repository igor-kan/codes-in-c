#include "interface.h"

pascal_triangle_row_d71_err_t pascal_triangle_row_d71_verify_guard(bool cond) {
    if (!cond) {
        return PASCAL_TRIANGLE_ROW_D71_ERR_INVARIANT;
    }
    return PASCAL_TRIANGLE_ROW_D71_OK;
}
