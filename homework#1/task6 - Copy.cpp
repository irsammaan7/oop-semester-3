#include <iostream>
using namespace std;

int main() 
{
    int rows, cols;

    cout << "Enter the number of rows: ";
    cin >> rows;

    cout << "Enter the number of columns: ";
    cin >> cols;

    int** dynamicArray = new int*[rows];

    for (int i = 0; i < rows; ++i) 
    {
        dynamicArray[i] = new int[cols];
        for (int j = 0; j < cols; ++j) 
        {
            cout << "Enter value for element [" << i << "][" << j << "]: ";
            cin >> dynamicArray[i][j];
        }
    }

    cout << "Entered 2D array:" << endl;
    for (int i = 0; i < rows; ++i) 
    {
        for (int j = 0; j < cols; ++j) 
        {
            cout << dynamicArray[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < rows; ++i) 
    {
        delete[] dynamicArray[i];
    }
    delete[] dynamicArray;

    return 0;
}
