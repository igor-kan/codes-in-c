#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bit_reverse_u64_d68_validate_len(1) == BIT_REVERSE_U64_D68_OK);
    assert(bit_reverse_u64_d68_run(0ULL) == 0ULL);
assert(bit_reverse_u64_d68_run(1ULL) == 0x8000000000000000ULL);
assert(bit_reverse_u64_d68_run(0x8000000000000000ULL) == 1ULL);
assert(bit_reverse_u64_d68_run(0xFFFFFFFFFFFFFFFFULL) == 0xFFFFFFFFFFFFFFFFULL);
uint64_t sample = 0x0123456789ABCDEFULL;
uint64_t reversed = bit_reverse_u64_d68_run(sample);
assert(reversed == bit_reverse_u64_d68_loop(sample));
assert(bit_reverse_u64_d68_run(reversed) == sample);
assert(__builtin_popcountll(reversed) == __builtin_popcountll(sample));
uint64_t low = 0x00000000FFFFFFFFULL;
assert(bit_reverse_u64_d68_run(low) == 0xFFFFFFFF00000000ULL);
assert(bit_reverse_u64_d68_loop(0xDEADBEEFCAFEBABEULL) ==
       bit_reverse_u64_d68_run(0xDEADBEEFCAFEBABEULL));
    assert(bit_reverse_u64_d68_verify_guard(true) == BIT_REVERSE_U64_D68_OK);
    return 0;
}
