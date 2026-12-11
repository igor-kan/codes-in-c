#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(popcount_kernighan_d69_validate_len(1) == POPCOUNT_KERNIGHAN_D69_OK);
    assert(popcount_kernighan_d69_count(0U).bits == 0U);
assert(popcount_kernighan_d69_count(1U).bits == 1U);
assert(popcount_kernighan_d69_count(0xFFU).bits == 8U);
assert(popcount_kernighan_d69_count(0x80000000U).bits == 1U);
assert(popcount_kernighan_d69_count(0xFFFFFFFFU).bits == 32U);
assert(popcount_kernighan_d69_count(0xDEADBEEFU).bits == 24U);
assert(popcount_kernighan_d69_count(0xDEADBEEFU).value == 0xDEADBEEFU);
assert(popcount_kernighan_d69_naive(0xDEADBEEFU) == 24U);
assert(popcount_kernighan_d69_naive(0U) == 0U);
    assert(popcount_kernighan_d69_verify_guard(true) == POPCOUNT_KERNIGHAN_D69_OK);
    return 0;
}
