#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(longest_common_prefix_d68_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 68000004ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    size_t count = 1 + (size_t)(state % 6ULL);
    char storage[6][9];
    const char* pointers[6];
    for (size_t i = 0; i < count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        size_t length = (size_t)(state % 9ULL);
        for (size_t j = 0; j < length; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            storage[i][j] = (char)('a' + (int)(state % 3ULL));
        }
        storage[i][length] = '\0';
        pointers[i] = storage[i];
    }
    size_t measured = longest_common_prefix_d68_run(pointers, count);
    assert(measured == longest_common_prefix_d68_reference(pointers, count));
    size_t shortest = strlen(pointers[0]);
    for (size_t i = 1; i < count; ++i) {
        size_t length = strlen(pointers[i]);
        if (length < shortest) shortest = length;
    }
    assert(measured <= shortest);
    for (size_t i = 0; i < count; ++i) {
        for (size_t j = 0; j < measured; ++j) {
            assert(pointers[i][j] == pointers[0][j]);
        }
    }
    if (measured < shortest) {
        int diverged = 0;
        for (size_t i = 1; i < count; ++i) {
            if (pointers[i][measured] != pointers[0][measured]) diverged = 1;
        }
        assert(diverged);
    }
}
    return 0;
}
