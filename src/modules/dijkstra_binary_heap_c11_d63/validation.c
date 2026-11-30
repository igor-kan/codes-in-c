#include "interface.h"

dijkstra_binary_heap_c11_d63_err_t dijkstra_binary_heap_c11_d63_validate_len(size_t n) {
    if (n == 0) {
        return DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVALID;
    }
    return DIJKSTRA_BINARY_HEAP_C11_D63_OK;
}
