#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(pagerank_power_c11_d66_validate_len(1) == PAGERANK_POWER_C11_D66_OK);
    const double cycle[9] = {0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 1.0, 0.0, 0.0};
pagerank_power_c11_d66_t uniform =
    pagerank_power_c11_d66_run(cycle, 3, 0.85, 300, 1e-13);
assert(uniform.node_count == 3);
for (int i = 0; i < 3; ++i) {
    assert(fabs(uniform.rank[i] - 1.0 / 3.0) < 1e-9);
}
assert(fabs(pagerank_power_c11_d66_total(&uniform) - 1.0) < 1e-9);
const double star[9] = {0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 1.0, 0.0, 0.0};
pagerank_power_c11_d66_t hub =
    pagerank_power_c11_d66_run(star, 3, 0.85, 300, 1e-13);
assert(fabs(pagerank_power_c11_d66_total(&hub) - 1.0) < 1e-9);
assert(hub.rank[0] > hub.rank[1]);
assert(fabs(hub.rank[1] - hub.rank[2]) < 1e-12);
assert(pagerank_power_c11_d66_run(NULL, 3, 0.85, 10, 1e-9).node_count == 0);
assert(pagerank_power_c11_d66_run(cycle, 0, 0.85, 10, 1e-9).node_count == 0);
assert(pagerank_power_c11_d66_run(cycle, 65, 0.85, 10, 1e-9).node_count == 0);
assert(pagerank_power_c11_d66_run(cycle, 3, 1.5, 10, 1e-9).node_count == 0);
assert(pagerank_power_c11_d66_run(cycle, 3, 0.85, 0, 1e-9).node_count == 0);
assert(pagerank_power_c11_d66_run(cycle, 3, 0.85, 10, 0.0).node_count == 0);
    assert(pagerank_power_c11_d66_verify_guard(true) == PAGERANK_POWER_C11_D66_OK);
    return 0;
}
