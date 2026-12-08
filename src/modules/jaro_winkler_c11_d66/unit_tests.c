#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(jaro_winkler_c11_d66_validate_len(1) == JARO_WINKLER_C11_D66_OK);
    jaro_winkler_c11_d66_t martha = jaro_winkler_c11_d66_compare("MARTHA", "MARHTA", 0.1);
assert(fabs(martha.jaro - 0.9444444444444444) < 1e-12);
assert(fabs(martha.winkler - 0.9611111111111111) < 1e-12);
assert(martha.matches == 6);
jaro_winkler_c11_d66_t dixon = jaro_winkler_c11_d66_compare("DIXON", "DICKSONX", 0.1);
assert(fabs(dixon.jaro - 0.7666666666666666) < 1e-12);
assert(fabs(dixon.winkler - 0.8133333333333332) < 1e-12);
jaro_winkler_c11_d66_t same = jaro_winkler_c11_d66_compare("abc", "abc", 0.1);
assert(fabs(same.jaro - 1.0) < 1e-12);
assert(fabs(same.winkler - 1.0) < 1e-12);
assert(same.matches == 3 && same.transpositions == 0);
jaro_winkler_c11_d66_t both_empty = jaro_winkler_c11_d66_compare("", "", 0.1);
assert(both_empty.jaro == 1.0 && both_empty.winkler == 1.0);
assert(jaro_winkler_c11_d66_compare("a", "", 0.1).jaro == 0.0);
assert(jaro_winkler_c11_d66_compare("", "a", 0.1).winkler == 0.0);
assert(jaro_winkler_c11_d66_compare("a", "b", 0.1).jaro == 0.0);
assert(fabs(jaro_winkler_c11_d66_similarity("MARTHA", "MARHTA") -
            martha.winkler) < 1e-12);
    assert(jaro_winkler_c11_d66_verify_guard(true) == JARO_WINKLER_C11_D66_OK);
    return 0;
}
