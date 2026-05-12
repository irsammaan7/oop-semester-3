// Factorial.cpp
#include "Factorial.h"

Factorial::Factorial(int n) : value(n) {}

int Factorial::calculate() const {
    int result = 1;
    for (int i = 1; i <= value; ++i) {
        result *= i;
    }
    return result;
}

int Factorial::getValue() const {
    return value;
}

// Overloaded ! operator for factorial
int Factorial::operator!() const {
    return calculate();
}
