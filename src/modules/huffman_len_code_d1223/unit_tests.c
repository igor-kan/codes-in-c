#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(huffman_len_code_d1223_validate_len(1) == HUFFMAN_LEN_CODE_D1223_OK);
    huff_entry_t tbl[4] = {{'B',1,0},{'A',2,0},{'D',3,0},{'C',3,0}};
    assert(canonical_huff_build_d1223(tbl, 4));
    assert(tbl[0].code == 0U && tbl[1].code == 2U && tbl[2].code == 6U && tbl[3].code == 7U);
    assert(huffman_len_code_d1223_verify_guard(true) == HUFFMAN_LEN_CODE_D1223_OK);
    return 0;
}
