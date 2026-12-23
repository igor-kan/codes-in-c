#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(binary_gcd_stein_d1223_validate_len(1) == BINARY_GCD_STEIN_D1223_OK);
    assert(stein_gcd_d1223(48ULL, 18ULL) == 6ULL);
    assert(safe_lcm_d1223(12ULL, 18ULL) == 36ULL);
    assert(binary_gcd_stein_d1223_verify_guard(true) == BINARY_GCD_STEIN_D1223_OK);
    return 0;
}
