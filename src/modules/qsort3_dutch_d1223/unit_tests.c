#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(qsort3_dutch_d1223_validate_len(1) == QSORT3_DUTCH_D1223_OK);
    int64_t a[9] = {5, 1, 5, 3, 5, 2, 1, 5, 4};
    qsort3_d1223(a, 9);
    for (int i = 1; i < 9; ++i) assert(a[i - 1] <= a[i]);
    assert(qsort3_dutch_d1223_verify_guard(true) == QSORT3_DUTCH_D1223_OK);
    return 0;
}
