#include<iostream>
using namespace std;
class Matrix 
{
private:
    int** data;

public:
    int rows;
    int columns;
    Matrix();
    void Input();
    Matrix Add(const Matrix& other) const;
    void PrintMatrix() const;
    ~Matrix();
};

