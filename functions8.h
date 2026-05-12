#pragma once
#ifndef FUNCTIONS8_H
#define FUNCTIONS8_H

#include <iostream>
#include <vector>
#include <algorithm>
#include <vector>

typedef std::pair<int, int> Point;

long long cross_product(Point a, Point b, Point c);

std::vector<Point> getFenceCoordinates(std::vector<Point>& points);

#endif