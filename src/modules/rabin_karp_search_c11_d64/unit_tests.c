#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(rabin_karp_search_c11_d64_validate_len(1) == RABIN_KARP_SEARCH_C11_D64_OK);
    const char* haystack = "abababa";
size_t hits[16];
size_t count = rabin_karp_find(haystack, 7, "aba", 3, hits, 16);
assert(count == 3);
assert(hits[0] == 0 && hits[1] == 2 && hits[2] == 4);
assert(rabin_karp_find(haystack, 7, "aba", 3, hits, 1) == 3);
assert(rabin_karp_find(haystack, 7, "zzz", 3, hits, 16) == 0);
assert(rabin_karp_find(haystack, 7, "", 0, hits, 16) == 0);
assert(rabin_karp_find("", 0, "a", 1, hits, 16) == 0);
assert(rabin_karp_find("aaaa", 4, "aa", 2, hits, 16) == 3);
assert(rabin_karp_find("abc", 3, "abc", 3, hits, 16) == 1);
    assert(rabin_karp_search_c11_d64_verify_guard(true) == RABIN_KARP_SEARCH_C11_D64_OK);
    return 0;
}
