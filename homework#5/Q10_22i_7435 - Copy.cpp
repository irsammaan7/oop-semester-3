#include <iostream>

using namespace std;

class Circle 
{
private:
    double radius;
    const double PI;

public:
    Circle(double r) : radius(r), PI(3.14159265359) {}

    double calculateArea() 
    {
        return PI * radius * radius;
    }

    double calculateCircumference() 
    {
        return 2 * PI * radius;
    }
};

int main() 
{
    Circle circle(5.0);

    cout << "Circle Area: " << circle.calculateArea() << endl;
    cout << "Circle Circumference: " << circle.calculateCircumference() << endl;

    return 0;
}
