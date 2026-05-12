#include "Matrix.cpp"

int main() {
    Matrix A[3]; 
    for (int i = 0; i < 3; i++) 
    {
        cout << "Matrix " << i + 1 << " rows: " << A[i].rows << " columns: " << A[i].columns << endl;
    }

    for (int i = 0; i < 2; i++) {
        cout << "Input elements for Matrix " << i + 1 << ":" << endl;
        A[i].Input();
    }

    Matrix result = A[0].Add(A[1]);

    A[2] = result;

    for (int i = 0; i < 3; i++) {
        cout << "Matrix " << i + 1 << ":" << endl;
        A[i].PrintMatrix();
        cout << endl;
    }

    return 0;
}
