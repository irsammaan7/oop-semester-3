// Point.h
#pragma once

#include <iostream>

class Point {
private:
    int x;
    int y;

public:
    Point(int x_val, int y_val);

    // Overloaded >> and << operators for input and output
    friend std::istream& operator>>(std::istream& is, Point& point);
    friend std::ostream& operator<<(std::ostream& os, const Point& point);

    // Overloaded += operator to add an integer value
    Point& operator+=(int value);

    // Overloaded == operator to test if two points are equal
    bool operator==(const Point& other) const;

    // Overloaded ! operator to swap (x, y) values
    Point operator!() const;

    // Overloaded / operator to find the distance between two points
    double operator/(const Point& other) const;
};

