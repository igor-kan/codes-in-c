#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fletcher64_csum_d1223_validate_len(1) == FLETCHER64_CSUM_D1223_OK);
    const uint32_t a[4] = {1, 2, 3, 4}, b[4] = {1, 3, 2, 4};
    assert(fletcher64_d1223(a, 4) != fletcher64_d1223(b, 4));
    assert(fletcher64_csum_d1223_verify_guard(true) == FLETCHER64_CSUM_D1223_OK);
    return 0;
}
