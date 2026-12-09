#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(longest_common_prefix_d68_validate_len(1) == LONGEST_COMMON_PREFIX_D68_OK);
    const char* words[3] = {"flower", "flow", "flight"};
assert(longest_common_prefix_d68_run(words, 3) == 2);
assert(longest_common_prefix_d68_reference(words, 3) == 2);
const char* disjoint[3] = {"dog", "racecar", "car"};
assert(longest_common_prefix_d68_run(disjoint, 3) == 0);
const char* single[1] = {"prefix"};
assert(longest_common_prefix_d68_run(single, 1) == 6);
const char* blanks[2] = {"", "anything"};
assert(longest_common_prefix_d68_run(blanks, 2) == 0);
const char* twins[3] = {"same", "same", "same"};
assert(longest_common_prefix_d68_run(twins, 3) == 4);
assert(longest_common_prefix_d68_run(NULL, 0) == 0);
assert(longest_common_prefix_d68_run(words, 0) == 0);
    assert(longest_common_prefix_d68_verify_guard(true) == LONGEST_COMMON_PREFIX_D68_OK);
    return 0;
}
