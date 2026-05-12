#include <iostream>
using namespace std;
int main() 
{
    int numRows, numCols;
    cout << "Enter the number of rows: ";
    cin >> numRows;
    cout << "Enter the number of columns: ";
    cin >> numCols;
    int **array = new int *[numRows];
    for (int i = 0; i < numRows; i++) 
    {
        array[i] = new int[numCols];
    }
    cout << "Enter elements into the 2D array:" << endl;
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            cin >> array[i][j];
        }
    }
    int evenSum = 0;
    int oddSum = 0;
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            if (array[i][j] % 2 == 0) 
            {
                evenSum += array[i][j];
            } 
            else 
            {
                oddSum += array[i][j];
            }
        }
    }
    cout << "Sum of even numbers: " << evenSum << endl;
    cout << "Sum of odd numbers: " << oddSum << endl;
    for (int i = 0; i < numRows; i++) 
    {
        delete[] array[i];
    }
    delete[] array;
    return 0;
}
