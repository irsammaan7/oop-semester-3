#pragma once
#include <iostream>

using namespace std;

class Factorial {
private:
    int value;

public:
    Factorial(int n);
    int calculate() const;
    int getValue() const;

    // Overloaded ! operator for factorial
    int operator!() const;
};

