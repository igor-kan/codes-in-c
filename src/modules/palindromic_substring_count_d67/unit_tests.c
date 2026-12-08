#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(palindromic_substring_count_d67_validate_len(1) == PALINDROMIC_SUBSTRING_COUNT_D67_OK);
    palindromic_substring_count_d67_stats_t single = palindromic_substring_count_d67_run("a", 1);
assert(single.count == 1 && single.longest_length == 1);
palindromic_substring_count_d67_stats_t triple = palindromic_substring_count_d67_run("aaa", 3);
assert(triple.count == 6 && triple.longest_length == 3);
palindromic_substring_count_d67_stats_t mirror = palindromic_substring_count_d67_run("abba", 4);
assert(mirror.count == 6 && mirror.longest_length == 4);
assert(palindromic_substring_count_d67_run("", 0).count == 0);
assert(palindromic_substring_count_d67_run("abc", 3).count == 3);
assert(palindromic_substring_count_d67_bruteforce("abba", 4) == 6);
assert(palindromic_substring_count_d67_bruteforce("abc", 3) == 3);
assert(palindromic_substring_count_d67_run("racecar", 7).longest_length == 7);
assert(palindromic_substring_count_d67_run("racecar", 7).count ==
       palindromic_substring_count_d67_bruteforce("racecar", 7));
    assert(palindromic_substring_count_d67_verify_guard(true) == PALINDROMIC_SUBSTRING_COUNT_D67_OK);
    return 0;
}
