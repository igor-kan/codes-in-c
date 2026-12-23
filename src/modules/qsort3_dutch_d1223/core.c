#include "interface.h"
#include <math.h>
#include <string.h>

static void swap_i64(int64_t* a, int64_t* b) { int64_t t = *a; *a = *b; *b = t; }
static void qs_rec(int64_t* a, int lo, int hi) {
    if (lo >= hi) return;
    int mid = lo + (hi - lo) / 2;
    if (a[mid] < a[lo]) swap_i64(&a[lo], &a[mid]);
    if (a[hi] < a[lo]) swap_i64(&a[lo], &a[hi]);
    if (a[hi] < a[mid]) swap_i64(&a[mid], &a[hi]);
    int64_t piv = a[mid];
    int lt = lo, i = lo, gt = hi;
    while (i <= gt) {
        if (a[i] < piv) { swap_i64(&a[lt], &a[i]); ++lt; ++i; }
        else if (a[i] > piv) { swap_i64(&a[i], &a[gt]); --gt; }
        else ++i;
    }
    qs_rec(a, lo, lt - 1);
    qs_rec(a, gt + 1, hi);
}
void qsort3_d1223(int64_t* a, int n) { if (n > 1) qs_rec(a, 0, n - 1); }
