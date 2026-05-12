#include <iostream>
#include <cmath>

using namespace std;

class Polygon {
public:
    float length;
    float width;

    Polygon() : length(0.0f), width(0.0f) {}

    Polygon(float len, float wid) : length(len), width(wid) {}

    virtual float Area() const = 0;

    virtual float Perimeter() const = 0;

    virtual void Display() const {
        cout << "Area: " << Area() << ", Perimeter: " << Perimeter() << endl;
    }
};

class Square : public Polygon {
public:
    Square(float side) : Polygon(side, side) {}

    float Area() const override {
        return length * length;
    }

    float Perimeter() const override {
        return 4 * length;
    }
};

class Rectangle : public Polygon {
public:
    Rectangle(float len, float wid) : Polygon(len, wid) {}

    float Area() const override {
        return length * width;
    }

    float Perimeter() const override {
        return 2 * (length + width);
    }
};

class Triangle : public Polygon {
public:
    float height;

    Triangle(float len, float wid, float h) : Polygon(len, wid), height(h) {}

    float Area() const override {
        return 0.5f * length * width;
    }

    float Perimeter() const override {
        return length + width + height;
    }
};

int main() {
    Square square(5.0f);
    Rectangle rectangle(4.0f, 6.0f);
    Triangle triangle(3.0f, 4.0f, 5.0f);

    // Demonstrate individual calculations and display
    cout << "Square: ";
    square.Display();

    cout << "Rectangle: ";
    rectangle.Display();

    cout << "Triangle: ";
    triangle.Display();

    cout << "\nUsing base class pointer:\n";

    // Using base class pointer for dynamic binding
    Polygon* Bptr;

    Bptr = &square;
    cout << "Square: ";
    Bptr->Display();

    Bptr = &rectangle;
    cout << "Rectangle: ";
    Bptr->Display();

    Bptr = &triangle;
    cout << "Triangle: ";
    Bptr->Display();

    return 0;
}
