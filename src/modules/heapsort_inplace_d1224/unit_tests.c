#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(heapsort_inplace_d1224_validate_len(1) == HEAPSORT_INPLACE_D1224_OK);
    int64_t a[8] = {9, 1, 7, 3, 8, 2, 6, 4};
    heapsort_i64_d1224(a, 8);
    for (int i = 1; i < 8; ++i) assert(a[i - 1] <= a[i]);
    assert(heapsort_inplace_d1224_verify_guard(true) == HEAPSORT_INPLACE_D1224_OK);
    return 0;
}
