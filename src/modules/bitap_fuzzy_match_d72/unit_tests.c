#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(bitap_fuzzy_match_d72_validate_len(1) == BITAP_FUZZY_MATCH_D72_OK);
    uint8_t pat[3] = {'a', 'b', 'c'};
uint8_t txt[7] = {'x', 'x', 'a', 'b', 'c', 'x', 'x'};
bitap_fuzzy_match_d72_report_t r1 = bitap_fuzzy_match_d72_search(pat, 3U, txt, 7U, 0U);
assert(r1.valid == 1 && r1.best_distance == 0U && r1.best_end == 4);
assert(r1.positions_within == 1U);
uint8_t kp[6] = {'k', 'i', 't', 't', 'e', 'n'};
uint8_t kt[7] = {'s', 'i', 't', 't', 'i', 'n', 'g'};
bitap_fuzzy_match_d72_report_t r2 = bitap_fuzzy_match_d72_search(kp, 6U, kt, 7U, 3U);
assert(r2.valid == 1 && r2.best_distance == 2U && r2.best_end == 5);
assert(r2.positions_within == 4U);
uint8_t pa[1] = {'a'};
uint8_t tb[3] = {'b', 'b', 'b'};
bitap_fuzzy_match_d72_report_t r3 = bitap_fuzzy_match_d72_search(pa, 1U, tb, 3U, 1U);
assert(r3.valid == 1 && r3.best_distance == 1U && r3.best_end == 0);
assert(r3.positions_within == 3U);
bitap_fuzzy_match_d72_report_t r3z = bitap_fuzzy_match_d72_search(pa, 1U, tb, 3U, 0U);
assert(r3z.valid == 1 && r3z.positions_within == 0U);
uint8_t empty[1] = {0};
bitap_fuzzy_match_d72_report_t re = bitap_fuzzy_match_d72_search(pat, 3U, empty, 0U, 1U);
assert(re.valid == 1 && re.best_distance == 3U && re.best_end == -1 && re.positions_within == 0U);
uint8_t long_pat[64];
uint8_t long_txt[64];
for (int i = 0; i < 64; ++i) {
    long_pat[i] = (uint8_t)'a';
    long_txt[i] = (uint8_t)'a';
}
bitap_fuzzy_match_d72_report_t rl = bitap_fuzzy_match_d72_search(long_pat, 64U, long_txt, 64U, 0U);
assert(rl.valid == 1 && rl.best_distance == 0U && rl.best_end == 63 && rl.positions_within == 1U);
assert(bitap_fuzzy_match_d72_search(pat, 0U, txt, 7U, 1U).valid == 0);
assert(bitap_fuzzy_match_d72_search(pat, 65U, txt, 7U, 1U).valid == 0);
assert(bitap_fuzzy_match_d72_search(NULL, 3U, txt, 7U, 1U).valid == 0);
uint8_t no_text[1] = {0};
assert(bitap_fuzzy_match_d72_search(pat, 3U, NULL, 5U, 1U).valid == 0);
assert(bitap_fuzzy_match_d72_search(pat, 3U, no_text, 1U, 1U).valid == 1);
    assert(bitap_fuzzy_match_d72_verify_guard(true) == BITAP_FUZZY_MATCH_D72_OK);
    return 0;
}
