/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#ifndef MATRIX_H_
#define MATRIX_H_

class Matrix
{
    int **matrix, rows, cols;

    public:
        Matrix();
        Matrix(int , int, int**);
        Matrix operator+(Matrix &obj);
        Matrix operator-(Matrix &obj);
        Matrix operator*(double d);
        Matrix operator*(Matrix &obj);
        bool operator==(Matrix &obj);
        void operator++();
        void operator=(Matrix &obj);
        void copy(const Matrix &obj);
        int** getMatrix();
        int getRows();
        int getColumns();
        void setMatrix(int** m);
        ~Matrix();
};

#endif /* MATRIX_H_ */