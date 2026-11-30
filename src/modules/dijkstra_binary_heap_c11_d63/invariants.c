#include "interface.h"

dijkstra_binary_heap_c11_d63_err_t dijkstra_binary_heap_c11_d63_verify_guard(bool cond) {
    if (!cond) {
        return DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVARIANT;
    }
    return DIJKSTRA_BINARY_HEAP_C11_D63_OK;
}
