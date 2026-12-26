/*
 * bezier_de_casteljau.c - De Casteljau evaluation and subdivision for Bezier curves.
 *
 * Numerically stable recursive linear interpolation evaluating arbitrary-degree
 * 2D Bezier curves B(t), plus exact subdivision into left and right control
 * polygons meeting smoothly at B(t).
 *
 * Time complexity: O(d^2) for degree d.
 * Space complexity: O(d).
 */

#include <assert.h>
#include <math.h>
#include <stddef.h>
#include <stdio.h>

#define MAX_CTRL 16

typedef struct {
    double x;
    double y;
} Point2D;

static Point2D bezier_eval(const Point2D *ctrl, size_t n, double t) {
    assert(n > 0 && n <= MAX_CTRL);
    Point2D work[MAX_CTRL];
    for (size_t i = 0; i < n; i++) {
        work[i] = ctrl[i];
    }
    double s = 1.0 - t;
    for (size_t level = 1; level < n; level++) {
        for (size_t i = 0; i < n - level; i++) {
            work[i].x = s * work[i].x + t * work[i + 1].x;
            work[i].y = s * work[i].y + t * work[i + 1].y;
        }
    }
    return work[0];
}

static void bezier_subdivide(const Point2D *ctrl, size_t n, double t,
                             Point2D *left, Point2D *right) {
    assert(n > 0 && n <= MAX_CTRL);
    Point2D work[MAX_CTRL];
    for (size_t i = 0; i < n; i++) {
        work[i] = ctrl[i];
    }
    left[0] = work[0];
    right[n - 1] = work[n - 1];
    double s = 1.0 - t;
    for (size_t level = 1; level < n; level++) {
        for (size_t i = 0; i < n - level; i++) {
            work[i].x = s * work[i].x + t * work[i + 1].x;
            work[i].y = s * work[i].y + t * work[i + 1].y;
        }
        left[level] = work[0];
        right[n - 1 - level] = work[n - 1 - level];
    }
}

int main(void) {
    const Point2D ctrl[4] = {
        {0.0, 0.0}, {1.0, 3.0}, {3.0, 3.0}, {4.0, 0.0}
    };

    /* Endpoint interpolation invariant. */
    Point2D p0 = bezier_eval(ctrl, 4, 0.0);
    Point2D p1 = bezier_eval(ctrl, 4, 1.0);
    assert(fabs(p0.x - 0.0) < 1e-12 && fabs(p0.y - 0.0) < 1e-12);
    assert(fabs(p1.x - 4.0) < 1e-12 && fabs(p1.y - 0.0) < 1e-12);

    /* Symmetry check at t=0.5. */
    Point2D mid = bezier_eval(ctrl, 4, 0.5);
    assert(fabs(mid.x - 2.0) < 1e-12 && fabs(mid.y - 2.25) < 1e-12);

    /* Subdivision invariance: left(2t) == B(t) for t in [0, 0.5]. */
    Point2D left[4], right[4];
    bezier_subdivide(ctrl, 4, 0.5, left, right);
    for (int i = 0; i <= 10; i++) {
        double u = (double)i / 10.0;
        Point2D pl = bezier_eval(left, 4, u);
        Point2D pf = bezier_eval(ctrl, 4, 0.5 * u);
        assert(fabs(pl.x - pf.x) < 1e-12 && fabs(pl.y - pf.y) < 1e-12);
        Point2D pr = bezier_eval(right, 4, u);
        Point2D pg = bezier_eval(ctrl, 4, 0.5 + 0.5 * u);
        assert(fabs(pr.x - pg.x) < 1e-12 && fabs(pr.y - pg.y) < 1e-12);
    }

    printf("bezier_de_casteljau: all tests passed\n");
    return 0;
}
