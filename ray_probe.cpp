// Compare results before and after the fixes for PR #177. Build
// SplashKitBackend from each revision, then compile and link this
// standalone probe against that revision's out/lib/libSplashKitBackend.a.

#include "geometry.h"
#include <iostream>

int main()
{
    using namespace splashkit_lib;

    const point_2d ray_origin{0.0, 0.0};
    const vector_2d rightward_heading{1.0, 0.0};
    point_2d hit_point{-1.0, -1.0};
    double hit_distance = -1.0;

    // The ray follows y = 0 and passes two units from the circle's centre.
    // A radius of one leaves a gap, so expect false and unchanged outputs.
    const circle distant_circle = circle_at(10000.0, 2.0, 1.0);
    bool intersects = circle_perimeter_ray_intersection(
        ray_origin, rightward_heading, distant_circle, hit_point, hit_distance);
    std::cout << std::boolalpha
              << "circle miss: hit=" << intersects
              << ", point=(" << hit_point.x << ',' << hit_point.y << ')'
              << ", distance=" << hit_distance << '\n';

    // Starting at the centre with a zero heading gives no ray direction.
    // Expect the distance helper to return -1.
    const vector_2d zero_heading{0.0, 0.0};
    const circle circle_centred_at_origin = circle_at(ray_origin, 5.0);
    const double zero_heading_distance = ray_circle_perimeter_intersect_distance(
        ray_origin, zero_heading, circle_centred_at_origin);
    std::cout << "zero heading distance: " << zero_heading_distance << '\n';

    // The ray overlaps the segment along y = 0. Expect true, with the
    // first point of overlap at (2, 0), two units from the origin.
    const line collinear_segment{{2.0, 0.0}, {4.0, 0.0}};
    intersects = line_ray_intersection(
        ray_origin, rightward_heading, collinear_segment, hit_point, hit_distance);
    std::cout << "collinear segment: hit=" << intersects << '\n';

    // The ray begins on the rectangle's top edge and follows it. Expect
    // the first hit to be the origin (2, 0) at distance zero.
    const point_2d edge_ray_origin{2.0, 0.0};
    const rectangle test_rectangle{0.0, 0.0, 4.0, 4.0};
    intersects = rectangle_perimeter_ray_intersection(
        edge_ray_origin, rightward_heading, test_rectangle, hit_point, hit_distance);
    std::cout << "along rectangle edge: hit=" << intersects
              << ", point=(" << hit_point.x << ',' << hit_point.y << ')'
              << ", distance=" << hit_distance << '\n';
}
