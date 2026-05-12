// main.cpp
#include <iostream>
#include "Matrix.h"

int main() {
    // Test your Matrix class and its operator overloads here
    Matrix A(3, 3);
    Matrix B(3, 3);

    // Input matrices A and B
    cout << "Enter elements for matrix A:" << endl;
    cin >> A;

    cout << "Enter elements for matrix B:" << endl;
    cin >> B;

    // Addition and output
    Matrix C = A + B;
    cout << "Result of A + B:" << endl << C;

    // Subtraction and output
    Matrix D = A - B;
    cout << "Result of A - B:" << endl << D;

    // Pre-increment and output
    ++A;
    cout << "Matrix A after pre-increment:" << endl << A;

    // Post-increment and output
    Matrix E = B++;
    cout << "Matrix B after post-increment:" << endl << B;
    cout << "Result of B++ (copy):" << endl << E;

    // Pre-decrement and output
    --A;
    cout << "Matrix A after pre-decrement:" << endl << A;

    // Post-decrement and output
    Matrix F = B--;
    cout << "Matrix B after post-decrement:" << endl << B;
    cout << "Result of B-- (copy):" << endl << F;

    // Test less than and greater than or equal to operators
    if (A < B) {
        cout << "Sum of elements in A is less than B." << endl;
    } else {
        cout << "Sum of elements in A is not less than B." << endl;
    }

    if (A >= B) {
        cout << "All elements in A are greater than or equal to B." << endl;
    } else {
        cout << "Not all elements in A are greater than or equal to B." << endl;
    }

    // Test unary operator for product
    int productA = *A;
    cout << "Product of elements in matrix A: " << productA << endl;

    return 0;
}
