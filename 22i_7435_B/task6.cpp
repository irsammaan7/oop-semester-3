#include <iostream>

using namespace std;

struct Rectangle 
{
    double length;
    double width;
};

double calculateArea(const Rectangle& rect) 
{
    return rect.length * rect.width;
}

double calculatePerimeter(const Rectangle& rect) 
{
    return 2 * (rect.length + rect.width);
}

bool doRectanglesIntersect(const Rectangle& rect1, const Rectangle& rect2) 
{
    if (rect1.length <= 0 || rect1.width <= 0 || rect2.length <= 0 || rect2.width <= 0) 
    {
        return false; 
    }

    double left1 = 0;
    double left2 = 0;
    double right1 = rect1.length;
    double right2 = rect2.length;
    double top1 = 0;
    double top2 = 0;
    double bottom1 = rect1.width;
    double bottom2 = rect2.width;

    return !(right1 < left2 || right2 < left1 || bottom1 < top2 || bottom2 < top1);
}

int main() 
{
    Rectangle rect1 = {5.0, 4.0};
    Rectangle rect2 = {3.0, 6.0};

    cout << "Area of Rectangle 1: " << calculateArea(rect1) << endl;
    cout << "Perimeter of Rectangle 1: " << calculatePerimeter(rect1) << endl;

    cout << "Area of Rectangle 2: " << calculateArea(rect2) << endl;
    cout << "Perimeter of Rectangle 2: " << calculatePerimeter(rect2) << endl;

    if (doRectanglesIntersect(rect1, rect2))
        cout << "Rectangles intersect." << endl;
    else
        cout << "Rectangles do not intersect." << endl;

    return 0;
}
