#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(matrix_transpose_square_d69_validate_len(1) == MATRIX_TRANSPOSE_SQUARE_D69_OK);
    int32_t m[4] = {1, 2, 3, 4};
matrix_transpose_square_d69_report_t square = matrix_transpose_square_d69_inplace(m, 2);
assert(square.dimension == 2 && square.symmetric == 0);
assert(m[0] == 1 && m[1] == 3 && m[2] == 2 && m[3] == 4);
int32_t identity[9] = {1, 0, 0, 0, 1, 0, 0, 0, 1};
matrix_transpose_square_d69_report_t sym = matrix_transpose_square_d69_inplace(identity, 3);
assert(sym.dimension == 3 && sym.symmetric == 1);
for (int i = 0; i < 9; ++i) assert(identity[i] == ((i % 4 == 0) ? 1 : 0));
assert(matrix_transpose_square_d69_symmetric(identity, 3) == 1);
assert(matrix_transpose_square_d69_inplace(NULL, 4).dimension == 0);
assert(matrix_transpose_square_d69_inplace(NULL, 4).symmetric == 0);
int32_t zero[1] = {0};
assert(matrix_transpose_square_d69_inplace(zero, 0).dimension == 0);
int32_t three[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
matrix_transpose_square_d69_inplace(three, 3);
assert(three[1] == 4 && three[3] == 2 && three[5] == 8 && three[7] == 6);
    assert(matrix_transpose_square_d69_verify_guard(true) == MATRIX_TRANSPOSE_SQUARE_D69_OK);
    return 0;
}
