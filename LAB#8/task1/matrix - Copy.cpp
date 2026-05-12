#include "matrix.h"

Matrix::Matrix() : rows(2), cols(2) {
    ptr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        ptr[i] = new int[cols];
    }
}

Matrix::Matrix(int r, int c) : rows(r), cols(c) {
    ptr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        ptr[i] = new int[cols];
    }
}

Matrix::Matrix(const Matrix &other) : rows(other.rows), cols(other.cols) {
    ptr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        ptr[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            ptr[i][j] = other.ptr[i][j];
        }
    }
}

Matrix Matrix::Add(const Matrix &m) {
    if (rows != m.rows || cols != m.cols) {
        cerr << "Matrix dimensions are not the same. Addition cannot be performed." << endl;
        return Matrix();
    }

    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.ptr[i][j] = ptr[i][j] + m.ptr[i][j];
        }
    }
    return result;
}

Matrix Matrix::Subtract(const Matrix &m) {
    if (rows != m.rows || cols != m.cols) {
        cerr << "Matrix dimensions are not the same. Subtraction cannot be performed." << endl;
        return Matrix();
    }

    Matrix result(rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            result.ptr[i][j] = ptr[i][j] - m.ptr[i][j];
        }
    }
    return result;
}

void Matrix::Input() {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << "Enter element at position (" << i << ", " << j << "): ";
            cin >> ptr[i][j];
        }
    }
}

void Matrix::PrintMatrix() {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << ptr[i][j] << " ";
        }
        cout << endl;
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < rows; i++) {
        delete[] ptr[i];
    }
    delete[] ptr;
}
