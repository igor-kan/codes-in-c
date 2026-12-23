#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    uint64_t _pa[2] = {11ULL, 22ULL}, _pb[2] = {33ULL, 44ULL};
    assert(huffman_len_code_d1223_parallel_fold_pair(_pa, 2, _pb, 2) != 0ULL);
    huff_entry_t bad[3] = {{'A',1,0},{'B',1,0},{'C',1,0}};
    assert(!canonical_huff_build_d1223(bad, 3));
    return 0;
}
