#include "interface.h"
#include <pthread.h>

typedef struct {
    const uint64_t* ptr;
    size_t len;
    uint64_t out;
} roman_to_integer_d70_task_t;

static void* roman_to_integer_d70_worker(void* raw) {
    roman_to_integer_d70_task_t* t = (roman_to_integer_d70_task_t*)raw;
    t->out = roman_to_integer_d70_fast_fold_u64(t->ptr, t->len);
    return NULL;
}

uint64_t roman_to_integer_d70_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb) {
    roman_to_integer_d70_task_t ta = {a, na, 0};
    roman_to_integer_d70_task_t tb = {b, nb, 0};
    pthread_t th1, th2;
    pthread_create(&th1, NULL, roman_to_integer_d70_worker, &ta);
    pthread_create(&th2, NULL, roman_to_integer_d70_worker, &tb);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    return ta.out ^ tb.out;
}
