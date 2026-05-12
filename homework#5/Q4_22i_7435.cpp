#include <iostream>

using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double calculateArea() {
        return length * width;
    }

    double calculatePerimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle rect(5.0, 3.0);

    cout << "Rectangle Area: " << rect.calculateArea() << endl;
    cout << "Rectangle Perimeter: " << rect.calculatePerimeter() << endl;

    return 0;
}
