#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bitmap_rank_d1224_validate_len(1) == BITMAP_RANK_D1224_OK);
    bv512_t bv; memset(&bv, 0, sizeof(bv));
    bv512_set_d1224(&bv, 5); bv512_set_d1224(&bv, 70); bv512_set_d1224(&bv, 200);
    assert(bv512_rank1_d1224(&bv, 71) == 2 && bv512_select1_d1224(&bv, 2) == 200);
    assert(bitmap_rank_d1224_verify_guard(true) == BITMAP_RANK_D1224_OK);
    return 0;
}
