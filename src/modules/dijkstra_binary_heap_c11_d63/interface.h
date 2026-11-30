#ifndef DIJKSTRA_BINARY_HEAP_C11_D63_INTERFACE_H
#define DIJKSTRA_BINARY_HEAP_C11_D63_INTERFACE_H

#include "types.h"
#include "errors.h"

void dijkstra_init(dijkstra_graph_t* g, int32_t vertices);
bool dijkstra_add_edge(dijkstra_graph_t* g, int32_t from, int32_t to, int64_t weight);
dijkstra_result_t dijkstra_run(const dijkstra_graph_t* g, int32_t source);

dijkstra_binary_heap_c11_d63_err_t dijkstra_binary_heap_c11_d63_validate_len(size_t n);
uint64_t dijkstra_binary_heap_c11_d63_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t dijkstra_binary_heap_c11_d63_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
dijkstra_binary_heap_c11_d63_err_t dijkstra_binary_heap_c11_d63_verify_guard(bool cond);

#endif /* DIJKSTRA_BINARY_HEAP_C11_D63_INTERFACE_H */
