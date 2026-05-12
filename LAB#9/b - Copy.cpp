// main.cpp
#include "MyClass.h"
using namespace std;

class SecondClass {
public:
    void changeSecretValue(MyClass& obj, int newValue) {
        // Access private member of MyClass as it is a friend class
        obj.secret = newValue;
    }
};

int main() {
    // Create an object of MyClass
    MyClass myObj;

    // Display initial value using print function
    cout << "Initial value: ";
    myObj.print();

    // Create an object of SecondClass
    SecondClass secondObj;

    // Change the value using the friend function from SecondClass
    secondObj.changeSecretValue(myObj, 42);

    // Display the changed value using print function
    cout << "Changed value: ";
    myObj.print();

    return 0;
}
