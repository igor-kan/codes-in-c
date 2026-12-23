#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fnv1a_bloom_d1223_validate_len(1) == FNV1A_BLOOM_D1223_OK);
    bloom512_t bf; bloom512_init_d1223(&bf, 4U);
    bloom512_add_d1223(&bf, 123ULL); bloom512_add_d1223(&bf, 456ULL);
    assert(bloom512_test_d1223(&bf, 123ULL) && bloom512_test_d1223(&bf, 456ULL));
    assert(fnv1a_bloom_d1223_verify_guard(true) == FNV1A_BLOOM_D1223_OK);
    return 0;
}
