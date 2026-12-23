#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(integer_kth_root_d73_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    uint64_t state = 73011001ULL;
    for (int trial = 0; trial < 160; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint64_t value = state % 20001ULL;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        uint32_t degree = 2U + (uint32_t)(state % 5ULL);
        integer_kth_root_d73_report_t rep = integer_kth_root_d73_floor(value, degree);
        uint64_t ref = integer_kth_root_d73_reference(value, degree);
        assert(rep.valid && rep.root == ref && rep.value == value && rep.degree == degree);
        assert(rep.root <= value);
        uint64_t p = 1ULL;
        uint64_t guard = ref;
        int overflowed = 0;
        for (uint32_t i = 0U; i < degree; ++i) {
            if (guard != 0ULL && p > value / guard) { overflowed = 1; break; }
            p *= guard;
        }
        if (!overflowed) assert(p <= value);
        uint64_t next = ref + 1ULL;
        uint64_t q = 1ULL;
        int over_next = 0;
        for (uint32_t i = 0U; i < degree; ++i) {
            if (next != 0ULL && q > value / next) { over_next = 1; break; }
            q *= next;
        }
        if (!over_next) assert(q > value);
    }
    return 0;
}
