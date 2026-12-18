#include "interface.h"

pascal_triangle_row_d71_err_t pascal_triangle_row_d71_validate_len(size_t n) {
    if (n == 0) {
        return PASCAL_TRIANGLE_ROW_D71_ERR_INVALID;
    }
    return PASCAL_TRIANGLE_ROW_D71_OK;
}
