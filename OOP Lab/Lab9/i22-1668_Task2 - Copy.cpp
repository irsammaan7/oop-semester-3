#include <iostream>
#include "i22-1668_Task2.h"

using namespace std;

Matrix :: Matrix(int r, int c):rows(r), columns(c) {}
void Matrix :: operator=(const Matrix &obj)
{
    this->rows = obj.rows;
    this->columns = obj.columns;
}
bool Matrix :: operator==(const Matrix &obj)
{
    if(this->rows == obj.rows && this->columns == obj.columns)
        return 1;
    return 0;
}
Matrix Matrix :: operator+(int i)
{
    Matrix temp(0, 0);
    temp.rows = this->rows += i;
    temp.columns = this->columns += i;
    return temp;
}
Matrix Matrix :: operator-(int i)
{

}
Matrix Matrix :: operator+(const Matrix &obj)
{

}
Matrix Matrix :: operator-(const Matrix &obj)
{

}

int main()
{

}