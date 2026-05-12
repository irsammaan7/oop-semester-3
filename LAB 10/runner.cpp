// main.cpp
#include <iostream>
#include "Point.h"
using namespace std;

int main() {
    // Test the Point class and its overloaded operators
    Point p1(2, 3);
    Point p2(5, 7);

    // Input and output
    cout << "Enter coordinates for point p1 (x y): ";
    cin >> p1;
    cout << "p1 coordinates: " << p1 << endl;

    // += operator
    p1 += 3;
    cout << "After adding 3 to p1: " << p1 << endl;

    // == operator
    if (p1 == p2) {
        cout << "p1 and p2 are equal." << endl;
    } else {
        cout << "p1 and p2 are not equal." << endl;
    }

    // ! operator
    Point p3 = !p1;
    cout << "After swapping (x, y) in p1: " << p3 << endl;

    // / operator
    double distance = p1 / p2;
    cout << "Distance between p1 and p2: " << distance << endl;

    return 0;
}
