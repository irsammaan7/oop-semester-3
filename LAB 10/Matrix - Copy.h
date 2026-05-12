#include<iostream>
#pragma once
using namespace std;
class Matrix {
private:
    int rows;
    int cols;
    int** data;

public:
    Matrix(int r, int c);
    ~Matrix();

    // Overloaded operators for addition and subtraction
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;

    // Overloaded operators for pre and post increment and decrement
    Matrix& operator++();       // Pre-increment
    Matrix operator++(int);     // Post-increment
    Matrix& operator--();       // Pre-decrement
    Matrix operator--(int);     // Post-decrement

    // Overloaded operators for input and output
    friend istream& operator>>(istream& is, Matrix& matrix);
    friend ostream& operator<<(ostream& os, const Matrix& matrix);

    // Overloaded less than and greater than or equal to operators
    bool operator<(const Matrix& other) const;
    bool operator>=(const Matrix& other) const;

    // Overloaded unary operator for product
    int operator*() const;
};

