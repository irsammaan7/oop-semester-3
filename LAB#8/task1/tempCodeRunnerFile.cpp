#include <iostream>
#include "matrix.cpp"

int main() {
    Matrix mat1(2, 2);
    mat1.Input();
    Matrix mat2 = mat1; 

    cout << "Original Matrix 1:" << endl;
    mat1.PrintMatrix();
    cout << "Copied Matrix 2:" << endl;
    mat2.PrintMatrix();

    // What if we do not write a copy constructor?
    // Without a copy constructor, the default shallow copy constructor would be used, which performs a shallow copy.
    // This means both mat1 and mat2 would point to the same data, leading to issues when one of them is modified.
    return 0;
}
