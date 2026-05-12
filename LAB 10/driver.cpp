// main.cpp
#include <iostream>
#include "Factorial.h"
using namespace std;

int main() 
{
    // Test the Factorial class and its overloaded ! operator
    int num;
    cout << "Enter a non-negative integer: ";
    cin >> num;

    Factorial fact(num);

    // Calculate and display the factorial using the overloaded ! operator
    cout << "Factorial of " << fact.getValue() << " is: " << !fact << endl;

    return 0;
}
