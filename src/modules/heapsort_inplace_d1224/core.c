#include "interface.h"
#include <math.h>
#include <string.h>

static void sift_down(int64_t* a, int start, int end) {
    int root = start;
    while (root * 2 + 1 < end) {
        int child = root * 2 + 1;
        if (child + 1 < end && a[child] < a[child + 1]) ++child;
        if (a[root] < a[child]) {
            int64_t t = a[root]; a[root] = a[child]; a[child] = t;
            root = child;
        } else break;
    }
}
void heapsort_i64_d1224(int64_t* a, int n) {
    for (int i = n / 2 - 1; i >= 0; --i) sift_down(a, i, n);
    for (int end = n - 1; end > 0; --end) {
        int64_t t = a[0]; a[0] = a[end]; a[end] = t;
        sift_down(a, 0, end);
    }
}
