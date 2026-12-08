#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int32_t grid_connected_components_d67_root(int32_t* parent, int32_t x) {
    while (parent[x] != x) {
        parent[x] = parent[parent[x]];
        x = parent[x];
    }
    return x;
}

grid_connected_components_d67_result_t grid_connected_components_d67_run(const int32_t* grid, int32_t rows, int32_t cols) {
    grid_connected_components_d67_result_t result = {0, 0};
    if (grid == NULL || rows <= 0 || cols <= 0) return result;
    size_t total = (size_t)rows * (size_t)cols;
    unsigned char* visited = (unsigned char*)calloc(total, sizeof(unsigned char));
    int32_t* queue = (int32_t*)malloc(total * sizeof(int32_t));
    if (visited == NULL || queue == NULL) {
        free(visited);
        free(queue);
        return result;
    }
    for (int32_t r = 0; r < rows; ++r) {
        for (int32_t c = 0; c < cols; ++c) {
            int32_t start = r * cols + c;
            if (grid[start] == 0 || visited[start] != 0) continue;
            ++result.count;
            int32_t head = 0;
            int32_t tail = 0;
            int32_t size = 0;
            queue[tail++] = start;
            visited[start] = 1;
            while (head < tail) {
                int32_t cur = queue[head++];
                ++size;
                int32_t cr = cur / cols;
                int32_t cc = cur % cols;
                if (cr > 0) {
                    int32_t next = cur - cols;
                    if (grid[next] != 0 && visited[next] == 0) {
                        visited[next] = 1;
                        queue[tail++] = next;
                    }
                }
                if (cr + 1 < rows) {
                    int32_t next = cur + cols;
                    if (grid[next] != 0 && visited[next] == 0) {
                        visited[next] = 1;
                        queue[tail++] = next;
                    }
                }
                if (cc > 0) {
                    int32_t next = cur - 1;
                    if (grid[next] != 0 && visited[next] == 0) {
                        visited[next] = 1;
                        queue[tail++] = next;
                    }
                }
                if (cc + 1 < cols) {
                    int32_t next = cur + 1;
                    if (grid[next] != 0 && visited[next] == 0) {
                        visited[next] = 1;
                        queue[tail++] = next;
                    }
                }
            }
            if (size > result.largest) result.largest = size;
        }
    }
    free(visited);
    free(queue);
    return result;
}

grid_connected_components_d67_result_t grid_connected_components_d67_dsu(const int32_t* grid, int32_t rows, int32_t cols) {
    grid_connected_components_d67_result_t result = {0, 0};
    if (grid == NULL || rows <= 0 || cols <= 0) return result;
    size_t total = (size_t)rows * (size_t)cols;
    int32_t* parent = (int32_t*)malloc(total * sizeof(int32_t));
    int32_t* weights = (int32_t*)calloc(total, sizeof(int32_t));
    if (parent == NULL || weights == NULL) {
        free(parent);
        free(weights);
        return result;
    }
    for (size_t i = 0; i < total; ++i) parent[i] = -1;
    for (int32_t r = 0; r < rows; ++r) {
        for (int32_t c = 0; c < cols; ++c) {
            int32_t index = r * cols + c;
            if (grid[index] == 0) continue;
            parent[index] = index;
            weights[index] = 1;
        }
    }
    for (int32_t r = 0; r < rows; ++r) {
        for (int32_t c = 0; c < cols; ++c) {
            int32_t index = r * cols + c;
            if (grid[index] == 0) continue;
            if (c + 1 < cols && grid[index + 1] != 0) {
                int32_t ra = grid_connected_components_d67_root(parent, index);
                int32_t rb = grid_connected_components_d67_root(parent, index + 1);
                if (ra != rb) {
                    if (weights[ra] < weights[rb]) {
                        int32_t tmp = ra;
                        ra = rb;
                        rb = tmp;
                    }
                    parent[rb] = ra;
                    weights[ra] += weights[rb];
                }
            }
            if (r + 1 < rows && grid[index + cols] != 0) {
                int32_t ra = grid_connected_components_d67_root(parent, index);
                int32_t rb = grid_connected_components_d67_root(parent, index + cols);
                if (ra != rb) {
                    if (weights[ra] < weights[rb]) {
                        int32_t tmp = ra;
                        ra = rb;
                        rb = tmp;
                    }
                    parent[rb] = ra;
                    weights[ra] += weights[rb];
                }
            }
        }
    }
    for (size_t i = 0; i < total; ++i) {
        if (parent[i] == (int32_t)i) {
            ++result.count;
            if (weights[i] > result.largest) result.largest = weights[i];
        }
    }
    free(parent);
    free(weights);
    return result;
}
