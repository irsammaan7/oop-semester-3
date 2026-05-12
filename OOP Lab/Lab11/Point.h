#ifndef _POINT_H_
#define _POINT_H_

class Point
{
    int X_Coordinate, Y_Coordinate;

    public:
        Point();
        Point(int, int);
        Point(const Point &p);
        int getX_Coordinate() const;
        int getY_Coordinate() const;
};

#endif /*_POINT_H_*/