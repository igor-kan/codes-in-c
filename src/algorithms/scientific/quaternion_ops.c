/*
 * quaternion_ops.c - Unit quaternion algebra for 3D rotations.
 *
 * Implements Hamilton product, normalization, conjugate, axis-angle
 * construction, vector rotation v' = q v q*, and spherical linear
 * interpolation (SLERP) with shortest-arc handling.
 *
 * Time complexity: O(1) per operation.
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846

typedef struct {
    double w, x, y, z;
} Quat;

typedef struct {
    double x, y, z;
} Vec3;

static Quat quat_mul(Quat a, Quat b) {
    Quat r = {
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z,
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
        a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w
    };
    return r;
}

static Quat quat_conj(Quat q) {
    Quat r = {q.w, -q.x, -q.y, -q.z};
    return r;
}

static Quat quat_normalize(Quat q) {
    double n = sqrt(q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z);
    assert(n > 0.0);
    double inv = 1.0 / n;
    Quat r = {q.w * inv, q.x * inv, q.y * inv, q.z * inv};
    return r;
}

static Quat quat_from_axis_angle(Vec3 axis, double angle) {
    double len = sqrt(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z);
    assert(len > 0.0);
    double half = 0.5 * angle;
    double s = sin(half) / len;
    Quat r = {cos(half), axis.x * s, axis.y * s, axis.z * s};
    return r;
}

static Vec3 quat_rotate(Quat q, Vec3 v) {
    Quat p = {0.0, v.x, v.y, v.z};
    Quat r = quat_mul(quat_mul(q, p), quat_conj(q));
    Vec3 out = {r.x, r.y, r.z};
    return out;
}

static Quat quat_slerp(Quat a, Quat b, double t) {
    double dot = a.w * b.w + a.x * b.x + a.y * b.y + a.z * b.z;
    if (dot < 0.0) {
        b.w = -b.w; b.x = -b.x; b.y = -b.y; b.z = -b.z;
        dot = -dot;
    }
    if (dot > 0.9995) {
        Quat r = {
            a.w + t * (b.w - a.w),
            a.x + t * (b.x - a.x),
            a.y + t * (b.y - a.y),
            a.z + t * (b.z - a.z)
        };
        return quat_normalize(r);
    }
    double theta0 = acos(dot);
    double theta = theta0 * t;
    double sin_theta0 = sin(theta0);
    double s0 = cos(theta) - dot * sin(theta) / sin_theta0;
    double s1 = sin(theta) / sin_theta0;
    Quat r = {
        s0 * a.w + s1 * b.w,
        s0 * a.x + s1 * b.x,
        s0 * a.y + s1 * b.y,
        s0 * a.z + s1 * b.z
    };
    return r;
}

int main(void) {
    Vec3 z_axis = {0.0, 0.0, 1.0};
    Quat q90 = quat_from_axis_angle(z_axis, 0.5 * ALGO_PI);
    Vec3 vx = {1.0, 0.0, 0.0};
    Vec3 vy = quat_rotate(q90, vx);
    assert(fabs(vy.x) < 1e-12 && fabs(vy.y - 1.0) < 1e-12 && fabs(vy.z) < 1e-12);

    /* Four 90-degree rotations return to identity. */
    Quat q180 = quat_mul(q90, q90);
    Quat q360 = quat_mul(q180, q180);
    Vec3 vback = quat_rotate(q360, vx);
    assert(fabs(vback.x - 1.0) < 1e-12 && fabs(vback.y) < 1e-12);

    /* SLERP midpoint between identity and 90-deg Z rotation is 45 deg. */
    Quat id = {1.0, 0.0, 0.0, 0.0};
    Quat q45 = quat_slerp(id, q90, 0.5);
    Vec3 v45 = quat_rotate(q45, vx);
    double c = sqrt(0.5);
    assert(fabs(v45.x - c) < 1e-12 && fabs(v45.y - c) < 1e-12 && fabs(v45.z) < 1e-12);

    printf("quaternion_ops: all tests passed\n");
    return 0;
}
