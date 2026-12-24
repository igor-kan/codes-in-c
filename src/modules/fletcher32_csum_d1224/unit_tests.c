#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fletcher32_csum_d1224_validate_len(1) == FLETCHER32_CSUM_D1224_OK);
    const uint16_t a[4] = {1,2,3,4}, b[4] = {1,3,2,4};
    assert(fletcher32_d1224(a, 4) != fletcher32_d1224(b, 4));
    assert(fletcher32_csum_d1224_verify_guard(true) == FLETCHER32_CSUM_D1224_OK);
    return 0;
}
