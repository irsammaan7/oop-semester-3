// MyClass.h
#pragma once

#include <iostream>
using namespace std;

class SecondClass; // Forward declaration

class MyClass {
private:
    int secret;

public:
    MyClass(); // Constructor to initialize secret with 0
    void print() const;

    // Declare SecondClass as a friend class
    friend class SecondClass;
};
