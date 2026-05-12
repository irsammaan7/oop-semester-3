// MyClass.cpp
#include "MyClass.h"

MyClass::MyClass() : secret(0) {}

void MyClass::print() const {
    cout << "Secret value: " << secret << endl;
}
