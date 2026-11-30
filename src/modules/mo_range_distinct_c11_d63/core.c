#include "interface.h"
#include <math.h>
#include <string.h>

static int mo_before(const mo_query_t* a, const mo_query_t* b, int32_t block_size) {
    const int32_t ba = a->left / block_size;
    const int32_t bb = b->left / block_size;
    if (ba != bb) return ba < bb;
    if ((ba & 1) == 0) return a->right < b->right;
    return a->right > b->right;
}

size_t mo_block_size(size_t n) {
    if (n == 0) return 1;
    return (size_t)sqrt((double)n) + 1;
}

void mo_sort_queries(mo_query_t* queries, size_t count, int32_t block_size) {
    if (queries == NULL || block_size <= 0) return;
    for (size_t i = 1; i < count; ++i) {
        const mo_query_t key = queries[i];
        size_t j = i;
        while (j > 0 && mo_before(&key, &queries[j - 1], block_size)) {
            queries[j] = queries[j - 1];
            --j;
        }
        queries[j] = key;
    }
}

void mo_range_distinct(const int32_t* values, size_t n, const mo_query_t* queries,
                       size_t count, int32_t max_value, int32_t* answers) {
    int32_t freq[MO_MAX_N];
    int32_t limit = max_value;
    if (limit <= 0) limit = 1;
    if (limit > MO_MAX_N) limit = MO_MAX_N;
    for (int32_t i = 0; i < limit; ++i) freq[i] = 0;
    const int32_t n_i = (int32_t)n;
    int32_t cur_left = 0;
    int32_t cur_right = -1;
    int32_t distinct = 0;
    for (size_t qi = 0; qi < count; ++qi) {
        const mo_query_t q = queries[qi];
        if (q.left < 0 || q.right >= n_i || q.left > q.right) {
            answers[q.index] = 0;
            continue;
        }
        while (cur_left > q.left) {
            --cur_left;
            const int32_t v = values[cur_left];
            if (v >= 0 && v < limit) {
                if (freq[v] == 0) ++distinct;
                ++freq[v];
            }
        }
        while (cur_right < q.right) {
            ++cur_right;
            const int32_t v = values[cur_right];
            if (v >= 0 && v < limit) {
                if (freq[v] == 0) ++distinct;
                ++freq[v];
            }
        }
        while (cur_left < q.left) {
            const int32_t v = values[cur_left];
            if (v >= 0 && v < limit) {
                --freq[v];
                if (freq[v] == 0) --distinct;
            }
            ++cur_left;
        }
        while (cur_right > q.right) {
            const int32_t v = values[cur_right];
            if (v >= 0 && v < limit) {
                --freq[v];
                if (freq[v] == 0) --distinct;
            }
            --cur_right;
        }
        answers[q.index] = distinct;
    }
}

mo_summary_t mo_summarize(const int32_t* answers, size_t count) {
    mo_summary_t summary;
    summary.distinct = 0;
    summary.total = 0;
    for (size_t i = 0; i < count; ++i) {
        if (answers[i] > summary.distinct) summary.distinct = answers[i];
        summary.total += answers[i];
    }
    return summary;
}
