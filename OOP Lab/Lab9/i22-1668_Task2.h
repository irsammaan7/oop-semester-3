#ifndef TASK2_H_
#define TASK2_H_

class Matrix
{
    int rows, columns;
    int **matrix;

    public:
        Matrix(int r, int c);
        void operator=(const Matrix &obj);
        bool operator==(const Matrix &obj);
        Matrix operator+(int i);
        Matrix operator-(int i);
        Matrix operator+(const Matrix &obj);
        Matrix operator-(const Matrix &obj);
};

#endif /*TASK2_H_*/