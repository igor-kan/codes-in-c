#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(farey_sequence_c11_d65_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    for (int order = 1; order <= 80; ++order) {
    farey_fraction_c11_d65_t buf[5000];
    const size_t count = farey_build(order, buf, 5000);
    assert(count == farey_length(order));
    assert(count >= 2);
    assert(buf[0].num == 0 && buf[0].den == 1);
    assert(buf[count - 1].num == 1 && buf[count - 1].den == 1);
    for (size_t i = 0; i < count; ++i) {
        assert(buf[i].den >= 1 && buf[i].den <= (int64_t)order);
        int64_t a = buf[i].num;
        int64_t b = buf[i].den;
        while (b != 0) {
            const int64_t remainder = a % b;
            a = b;
            b = remainder;
        }
        assert(a == 1);
        if (i > 0) {
            assert(buf[i - 1].num * buf[i].den < buf[i].num * buf[i - 1].den);
        }
    }
}
    return 0;
}
