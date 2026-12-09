#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} longest_common_prefix_d68_task_t;

static void* longest_common_prefix_d68_worker(void* raw) {
    longest_common_prefix_d68_task_t* t = (longest_common_prefix_d68_task_t*)raw;
    t->out = longest_common_prefix_d68_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t longest_common_prefix_d68_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    longest_common_prefix_d68_task_t ta = {a, na, 0};
    longest_common_prefix_d68_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, longest_common_prefix_d68_worker, &ta);
    pthread_create(&th2, NULL, longest_common_prefix_d68_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
