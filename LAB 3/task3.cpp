#include <iostream>
using namespace std;

void fillMatrix(int** arr, int* columns, int rows) 
{
    for (int i = 0; i < rows; i++) 
    {
        cout << "Enter the number of elements in row " << i + 1 << ": ";
        cin >> columns[i];

        arr[i] = new int[columns[i]];

        cout << "Enter " << columns[i] << " elements for row " << i + 1 << ": ";
        for (int j = 0; j < columns[i]; j++) 
        {
            cin >> arr[i][j];
        }
    }
}

void printMatrix(int** arr, int* columns, int rows) 
{
    for (int i = 0; i < rows; i++) 
    {
        for (int j = 0; j < columns[i]; j++) 
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main() 
{
    int rows;
    cout << "Enter rows: ";
    cin >> rows;

    int** arr = new int*[rows];
    int* columns = new int[rows];
    fillMatrix(arr, columns, rows);

    cout << "The matrix is: "<<endl;
    printMatrix(arr, columns, rows);

    for (int i = 0; i < rows; i++) 
    {
        delete[] arr[i];
    }
    delete[] arr;
    delete[] columns;

    return 0;
}
