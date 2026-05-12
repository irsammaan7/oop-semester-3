#ifndef _LINE_H_
#define _LINE_H_
#include "Point.h"

class Line
{
    Point Point_1, Point_2;
    int x1,y1,x2,y2;

    public:
        Line();
        Line(int, int, int, int);
        Line(const Point& P1, const Point& p2);
        float findSlope();
        float findLength();
        Point& findMidPoint();
};

#endif /*_LINE_H_*/