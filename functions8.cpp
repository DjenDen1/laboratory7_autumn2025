#include "functions8.h"

long long cross_product(Point a, Point b, Point c) {
    return (long long)(b.first - a.first) * (c.second - a.second) -
           (long long)(b.second - a.second) * (c.first - a.first);
}

std::vector<Point> getFenceCoordinates(std::vector<Point>& points) {
    int n = points.size();
    if (n <= 2) return points;

    std::sort(points.begin(), points.end());

    std::vector<Point> hull;

for (int i = 0; i < n; ++i) {
 
        while (hull.size() >= 2 && cross_product(hull[hull.size() - 2], hull.back(), points[i]) <= 0) {
            hull.pop_back();
        }
        hull.push_back(points[i]);
    }

   int lower_size = hull.size();
    for (int i = n - 2; i >= 0; --i) {
    
        while (hull.size() > lower_size && cross_product(hull[hull.size() - 2], hull.back(), points[i]) <= 0) {
            hull.pop_back();
        }
        hull.push_back(points[i]);
    }
    hull.pop_back();

    return hull;
}