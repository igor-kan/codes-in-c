#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(fnv1a_64_hash_d1224_validate_len(1) == FNV1A_64_HASH_D1224_OK);
    const uint8_t fb[6] = {'f','o','o','b','a','r'};
    assert(fnv1a_64_d1224(fb, 0) == 0xcbf29ce484222325ULL);
    assert(fnv1a_64_d1224(fb, 6) == 0x85944171f73967e8ULL);
    assert(fnv1a_64_hash_d1224_verify_guard(true) == FNV1A_64_HASH_D1224_OK);
    return 0;
}
