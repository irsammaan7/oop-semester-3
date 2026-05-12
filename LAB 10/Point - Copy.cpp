// Point.cpp
#include "Point.h"
#include <cmath>
#include <iostream>
using namespace std;

Point::Point(int x_val, int y_val) : x(x_val), y(y_val) {}

istream& operator>>(istream& is, Point& point) {
    is >> point.x >> point.y;
    return is;
}

ostream& operator<<(ostream& os, const Point& point) {
    os << "(" << point.x << ", " << point.y << ")";
    return os;
}

Point& Point::operator+=(int value) {
    x += value;
    y += value;
    return *this;
}

bool Point::operator==(const Point& other) const {
    return (x == other.x) && (y == other.y);
}

Point Point::operator!() const {
    return Point(y, x);
}

double Point::operator/(const Point& other) const {
    int dx = x - other.x;
    int dy = y - other.y;
    return sqrt(dx * dx + dy * dy);
}
