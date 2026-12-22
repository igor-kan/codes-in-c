#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(viterbi_hmm_decode_d72_validate_len(1) == VITERBI_HMM_DECODE_D72_OK);
    double start[2] = {log(0.5), log(0.5)};
double trans[4] = {log(0.9), log(0.1), log(0.1), log(0.9)};
double emit[6] = {log(0.8), log(0.2), log(0.7), log(0.3), log(0.05), log(0.95)};
viterbi_hmm_decode_d72_report_t rep = viterbi_hmm_decode_d72_run(start, trans, emit, 2U, 3U);
assert(rep.valid == 1 && rep.steps == 3U);
assert(rep.best_state == 1);
assert(rep.path[0] == 0 && rep.path[1] == 0 && rep.path[2] == 1);
double s1[1] = {log(0.2)};
double t1[1] = {log(1.0)};
double e1[2] = {log(0.5), log(0.25)};
viterbi_hmm_decode_d72_report_t one = viterbi_hmm_decode_d72_run(s1, t1, e1, 1U, 2U);
assert(one.valid == 1 && one.steps == 2U);
assert(one.best_state == 0 && one.path[0] == 0 && one.path[1] == 0);
assert(fabs(one.best_score - (log(0.2) + log(0.5) + log(0.25))) < 1e-12);
assert(viterbi_hmm_decode_d72_run(start, trans, emit, 0U, 3U).valid == 0);
assert(viterbi_hmm_decode_d72_run(start, trans, emit, 2U, 0U).valid == 0);
assert(viterbi_hmm_decode_d72_run(start, trans, emit, 17U, 3U).valid == 0);
assert(viterbi_hmm_decode_d72_run(NULL, trans, emit, 2U, 3U).valid == 0);
    assert(viterbi_hmm_decode_d72_verify_guard(true) == VITERBI_HMM_DECODE_D72_OK);
    return 0;
}
