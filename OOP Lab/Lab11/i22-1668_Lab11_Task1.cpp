#include <iostream>
#include <cmath>
#include "Point.h"
#include "Line.h"

using namespace std;

Point :: Point()
{
    X_Coordinate = Y_Coordinate = 0;
}
Point :: Point(int x, int y)
{
    X_Coordinate = x;
    Y_Coordinate = y;
}
Point :: Point(const Point &p)
{
    X_Coordinate = p.X_Coordinate;
    Y_Coordinate = p.Y_Coordinate;
}
int Point :: getX_Coordinate() const
{
    return X_Coordinate;
}
int Point :: getY_Coordinate() const
{
    return Y_Coordinate;
}

Line :: Line():Point_1(4,6),Point_2(2,4){}
Line :: Line(int x1, int y1, int x2, int y2):Point_1(x1,y1),Point_2(x2,y2){}
Line :: Line(const Point& p1, const Point& p2)
{
    Point_1 = p1;
    Point_2 = p2;
}
float Line :: findSlope()
{
    float slope;
    slope = (Point_2.getY_Coordinate() - Point_1.getY_Coordinate())/(Point_2.getX_Coordinate() - Point_1.getX_Coordinate());
    return slope;
}
float Line :: findLength()
{
    float length;
    length = sqrt(((Point_2.getX_Coordinate() - Point_1.getX_Coordinate())*(Point_2.getX_Coordinate() - Point_1.getX_Coordinate())) + ((Point_2.getY_Coordinate() - Point_1.getY_Coordinate())*(Point_2.getY_Coordinate() - Point_1.getY_Coordinate())));
    return length;
}
Point& Line :: findMidPoint()
{
    Point mid((Point_1.getX_Coordinate()+Point_2.getX_Coordinate())/2, (Point_1.getY_Coordinate()+Point_2.getY_Coordinate())/2);
    return mid;
}

int main()
{
    return 0;
}