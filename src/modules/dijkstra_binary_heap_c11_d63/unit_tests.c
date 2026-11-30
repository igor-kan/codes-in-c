#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(dijkstra_binary_heap_c11_d63_validate_len(1) == DIJKSTRA_BINARY_HEAP_C11_D63_OK);
    dijkstra_graph_t graph;
    dijkstra_init(&graph, 5);
    assert(dijkstra_add_edge(&graph, 0, 1, 2));
    assert(dijkstra_add_edge(&graph, 0, 2, 5));
    assert(dijkstra_add_edge(&graph, 1, 2, 1));
    assert(dijkstra_add_edge(&graph, 2, 3, 2));
    assert(!dijkstra_add_edge(&graph, 0, 9, 1));
    assert(!dijkstra_add_edge(&graph, 0, 1, -1));
    const dijkstra_result_t res = dijkstra_run(&graph, 0);
    assert(res.dist[0] == 0);
    assert(res.dist[1] == 2);
    assert(res.dist[2] == 3);
    assert(res.dist[3] == 5);
    assert(!res.reachable[4]);
    assert(res.parent[2] == 1);
    dijkstra_result_t isolated = dijkstra_run(&graph, 4);
    assert(isolated.reachable[4] && isolated.dist[4] == 0);
    assert(!isolated.reachable[0]);
    assert(dijkstra_binary_heap_c11_d63_verify_guard(true) == DIJKSTRA_BINARY_HEAP_C11_D63_OK);
    return 0;
}
