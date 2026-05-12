#include <iostream>
using namespace std;

int CountInversions(int **array, int numRows, int numCols, int i, int j) 
{
    if (i >= numRows || j >= numCols) 
    {
        return 0; 
    }
    int inversionCount = 0;
    for (int x = i; x < numRows; x++) 
    {
        for (int y = j; y < numCols; y++) 
        {
            if (array[i][j] > array[x][y] && i < x && j < y) 
            {
                inversionCount++;
            }
        }
    }
    int nextColumn = (j + 1) % numCols;
    int nextRow = (nextColumn == 0) ? i + 1 : i;
    return inversionCount + CountInversions(array, numRows, numCols, nextRow, nextColumn);
}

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
    cout << "Enter distinct elements into the 2D array:" << endl;
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            cin >> array[i][j];
        }
    }
    int inversionCount = CountInversions(array, numRows, numCols, 0, 0);
    cout << "Number of inversions: " << inversionCount << endl;
    for (int i = 0; i < numRows; i++) 
    {
        delete[] array[i];
    }
    delete[] array;
    return 0;
}
