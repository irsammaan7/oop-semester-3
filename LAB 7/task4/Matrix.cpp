#include "Matrix.h"

Matrix::Matrix() {
    rows = 0;
    columns = 0;
    data = nullptr;
    cout << "I am default constructor" << endl;
}

void Matrix::Input() {
    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> columns;

    data = new int*[rows];
    for (int i = 0; i < rows; i++) {
        data[i] = new int[columns];
        for (int j = 0; j < columns; j++) {
            cout << "Enter element at position (" << i + 1 << ", " << j + 1 << "): ";
            cin >> data[i][j];
        }
    }
}

Matrix Matrix::Add(const Matrix& other) const {
    if (rows != other.rows || columns != other.columns) {
        cerr << "Matrix dimensions do not match. Addition not possible." << endl;
        return Matrix();
    }

    Matrix result;
    result.rows = rows;
    result.columns = columns;
    result.data = new int*[rows];

    for (int i = 0; i < rows; i++) {
        result.data[i] = new int[columns];
        for (int j = 0; j < columns; j++) {
            result.data[i][j] = data[i][j] + other.data[i][j];
        }
    }

    return result;
}

void Matrix::PrintMatrix() const {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cout << data[i][j] << " ";
        }
        cout << endl;
    }
}

Matrix::~Matrix() {
    if (data != nullptr) {
        for (int i = 0; i < rows; i++) {
            delete[] data[i];
        }
        delete[] data;
    }
}
