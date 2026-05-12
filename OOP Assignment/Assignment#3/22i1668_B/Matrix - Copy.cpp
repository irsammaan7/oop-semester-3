/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#include "Matrix.h"
#include <iostream>
#include <cstdlib>

using namespace std;


Matrix :: Matrix()              //Default constructor
{
    rows = cols = 2;
    matrix = new int*[rows];
    for(int i=0; i<rows; i++)
        *(matrix + i) = new int[cols];
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            *(*(matrix+i)+j) = 0;
}

Matrix :: Matrix(int r, int c, int** m):rows(r), cols(c), matrix(m){}       //Parametrized constructor

Matrix Matrix :: operator+(Matrix &obj)
{
    Matrix temp;
    if((this->rows == obj.rows) && (this->cols == obj.cols))
    {
        for(int i=0; i<rows; i++)
            for(int j=0; j<cols; j++)
                *(*(temp.matrix+i)+j) = *(*(this->matrix+i)+j) + *(*(obj.matrix+i)+j);
        return temp;
    }
    cout<<"Invalid Operation!"<<endl;
    EXIT_FAILURE;                       //To exit the class function
}
Matrix Matrix :: operator-(Matrix &obj)
{
    Matrix temp;
    if((this->rows == obj.rows) && (this->cols == obj.cols))
    {
        for(int i=0; i<rows; i++)
            for(int j=0; j<cols; j++)
                *(*(temp.matrix+i)+j) = *(*(this->matrix+i)+j) - *(*(obj.matrix+i)+j);
        return temp;
    }
    cout<<"Invalid Operation!"<<endl;
    EXIT_FAILURE;;                      //To exit the class function
}
Matrix Matrix :: operator*(double d)
{
    Matrix temp;
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            *(*(temp.matrix+i)+j) = *(*(this->matrix+i)+j) * d;
    return temp;
}
Matrix Matrix :: operator*(Matrix &obj)
{
    if(this->cols != obj.rows)
    {
        cout<<"Matrices are not multiplyable!"<<endl;
        EXIT_FAILURE;
    }
    Matrix temp;
    int **m;
    m = new int*[this->rows];
    for(int i=0; i<this->rows; i++)
        *(m + i) = new int[obj.cols];
    temp.setMatrix(m);
    for(int i=0; i<this->rows; i++)
        for(int j=0; j<this->cols; j++)
            *(*(temp.matrix+i)+j) = 0;
    
    for(int i=0; i<rows; i++)               //To calculate the multiplication
    {
        for(int j=0; j<cols; j++)
        {
            for(int k=0; k<cols; k++)
            {
                *(*(temp.matrix+i)+j) = (*(*(this->matrix+i)+k)) * (*(*(obj.matrix+k)+j));
            }
        }
    }
}
bool Matrix :: operator==(Matrix &obj)
{
    if((this->rows != obj.rows) || (this->cols != obj.cols))
        return 0;
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            if(*(*(this->matrix+i)+j) != *(*(obj.matrix+i)+j))
                return 0;
    return 1;
}
void Matrix :: operator++()
{
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            *(*(this->matrix+i)+j) += 1;
}
void Matrix :: operator=(Matrix &obj)
{
    int **m;
    m = new int*[obj.rows];
    for(int i=0; i<obj.rows; i++)
        *(m + i) = new int[obj.cols];
    for(int i=0; i<obj.rows; i++)
        for(int j=0; j<obj.cols; j++)
            *(*(m + i) + j) = *(*(obj.matrix + i) + j);
    this->matrix = m;
    this->rows = obj.rows;
    this->cols = obj.cols;
}
void Matrix :: copy(const Matrix &obj)
{
    int **m;
    m = new int*[obj.rows];
    for(int i=0; i<obj.rows; i++)
        *(m + i) = new int[obj.cols];
    for(int i=0; i<obj.rows; i++)
        for(int j=0; j<obj.cols; j++)
            *(*(m + i) + j) = *(*(obj.matrix + i) + j);
    this->matrix = m;
    this->rows = obj.rows;
    this->cols = obj.cols;
}
int** Matrix :: getMatrix()
{
    return matrix;
}
int Matrix :: getRows()
{
    return rows;
}
int Matrix :: getColumns()
{
    return cols;
}
void Matrix :: setMatrix(int** m)
{
    matrix = m;
}

Matrix :: ~Matrix()
{
    for(int i=0; i<rows; i++)
    {
        delete *(matrix+i);
        *(matrix+i) = NULL;
    }
    delete (matrix);
}