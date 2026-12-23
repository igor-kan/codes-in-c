#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} integer_kth_root_d73_task_t;

static void* integer_kth_root_d73_worker(void* raw) {
    integer_kth_root_d73_task_t* t = (integer_kth_root_d73_task_t*)raw;
    t->out = integer_kth_root_d73_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t integer_kth_root_d73_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    integer_kth_root_d73_task_t ta = {a, na, 0};
    integer_kth_root_d73_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, integer_kth_root_d73_worker, &ta);
    pthread_create(&th2, NULL, integer_kth_root_d73_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
