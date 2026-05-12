#include<iostream>
using namespace std;

class Matrix {
private:
    int **ptr;
    int rows;
    int cols;

public:
    Matrix(); 
    Matrix(int r, int c); 
    Matrix(const Matrix &other); 
    Matrix Add(const Matrix &m);
    Matrix Subtract(const Matrix &m); 
    void Input(); 
    void PrintMatrix(); 
    ~Matrix();
};

