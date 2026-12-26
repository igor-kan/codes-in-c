/*
 * haversine_geodesy.c - Great-circle distance, bearing, and midpoint formulas.
 *
 * Uses the numerically well-conditioned Haversine formula on a mean-radius
 * Earth sphere (R = 6371.0088 km) to compute great-circle distance, initial
 * compass bearing, and geodesic midpoint between latitude/longitude pairs.
 *
 * Time complexity: O(1).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846
#define EARTH_RADIUS_KM 6371.0088

static double deg_to_rad(double deg) {
    return deg * (ALGO_PI / 180.0);
}

static double rad_to_deg(double rad) {
    return rad * (180.0 / ALGO_PI);
}

static double haversine_distance_km(double lat1_d, double lon1_d,
                                    double lat2_d, double lon2_d) {
    double lat1 = deg_to_rad(lat1_d);
    double lat2 = deg_to_rad(lat2_d);
    double dlat = lat2 - lat1;
    double dlon = deg_to_rad(lon2_d - lon1_d);

    double s1 = sin(0.5 * dlat);
    double s2 = sin(0.5 * dlon);
    double a = s1 * s1 + cos(lat1) * cos(lat2) * s2 * s2;
    if (a > 1.0) a = 1.0;
    double c = 2.0 * atan2(sqrt(a), sqrt(1.0 - a));
    return EARTH_RADIUS_KM * c;
}

static double initial_bearing_deg(double lat1_d, double lon1_d,
                                  double lat2_d, double lon2_d) {
    double lat1 = deg_to_rad(lat1_d);
    double lat2 = deg_to_rad(lat2_d);
    double dlon = deg_to_rad(lon2_d - lon1_d);
    double y = sin(dlon) * cos(lat2);
    double x = cos(lat1) * sin(lat2) - sin(lat1) * cos(lat2) * cos(dlon);
    double brng = rad_to_deg(atan2(y, x));
    return fmod(brng + 360.0, 360.0);
}

static void geodesic_midpoint(double lat1_d, double lon1_d,
                              double lat2_d, double lon2_d,
                              double *out_lat, double *out_lon) {
    double lat1 = deg_to_rad(lat1_d);
    double lon1 = deg_to_rad(lon1_d);
    double lat2 = deg_to_rad(lat2_d);
    double dlon = deg_to_rad(lon2_d - lon1_d);

    double bx = cos(lat2) * cos(dlon);
    double by = cos(lat2) * sin(dlon);
    double lat3 = atan2(sin(lat1) + sin(lat2),
                        sqrt((cos(lat1) + bx) * (cos(lat1) + bx) + by * by));
    double lon3 = lon1 + atan2(by, cos(lat1) + bx);
    *out_lat = rad_to_deg(lat3);
    *out_lon = rad_to_deg(lon3);
}

int main(void) {
    /* Zero distance for identical points. */
    assert(fabs(haversine_distance_km(43.6532, -79.3832, 43.6532, -79.3832)) < 1e-9);

    /* Toronto -> London ~ 5708 km. */
    double d_to_lon = haversine_distance_km(43.6532, -79.3832, 51.5074, -0.1278);
    assert(d_to_lon > 5650.0 && d_to_lon < 5760.0);

    /* Equator quarter circumference (0,0) -> (0,90) = pi*R/2. */
    double q = haversine_distance_km(0.0, 0.0, 0.0, 90.0);
    assert(fabs(q - 0.5 * ALGO_PI * EARTH_RADIUS_KM) < 1e-6);

    /* Bearing due east on equator is 90 degrees. */
    assert(fabs(initial_bearing_deg(0.0, 0.0, 0.0, 90.0) - 90.0) < 1e-9);

    /* Midpoint must be equidistant from both endpoints. */
    double mlat = 0.0, mlon = 0.0;
    geodesic_midpoint(43.6532, -79.3832, 51.5074, -0.1278, &mlat, &mlon);
    double d1 = haversine_distance_km(43.6532, -79.3832, mlat, mlon);
    double d2 = haversine_distance_km(mlat, mlon, 51.5074, -0.1278);
    assert(fabs(d1 - d2) < 1e-6);
    assert(fabs((d1 + d2) - d_to_lon) < 1e-6);

    printf("haversine_geodesy: all tests passed (TO-LON=%.1f km)\n", d_to_lon);
    return 0;
}
