#include <iostream>
using namespace std;

bool CheckEqualSumArrays(int **A1, int **A2, int **A3, int numRows, int numCols) {
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            if (A1[i][j] + A2[i][j] != A3[i][j]) 
            {
                return false;
            }
        }
    }
    return true;
}

bool CheckDifferentArrays(int **A1, int **A2, int **A3, int numRows, int numCols) 
{
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            if (A1[i][j] - A2[i][j] != A3[i][j] &&
                A2[i][j] - A1[i][j] != A3[i][j]) 
                {
                    return false;
                }
        }
    }
    return true;
}

bool CheckEqualArrays(int **A1, int **A2, int **A3, int numRows, int numCols) 
{
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            if (A1[i][j] != A2[i][j] || A2[i][j] != A3[i][j]) 
            {
                return false;
            }
        }
    }
    return true;
}

void FindSameRows(int **A1, int **A2, int **A3, int numRows, int numCols) 
{
    for (int i = 0; i < numRows; i++) 
    {
        bool sameRow = true;
        for (int j = 0; j < numCols; j++) 
        {
            if (A1[i][j] != A2[i][j] || A1[i][j] != A3[i][j]) 
            {
                sameRow = false;
                break;
            }
        }
        if (sameRow) 
        {
            cout << "Row " << i << " is the same in all three arrays." << endl;
        }
    }
}

void RotateArrays(int **A1, int **A2, int **A3, int numRows, int numCols) 
{
    int **tempArray = new int *[numCols];
    for (int i = 0; i < numCols; i++) 
    {
        tempArray[i] = new int[numRows];
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            tempArray[j][numRows - i - 1] = A1[i][j];
        }
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            A1[i][j] = tempArray[i][j];
        }
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            tempArray[j][numRows - i - 1] = A2[i][j];
        }
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            A2[i][j] = tempArray[i][j];
        }
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            tempArray[j][numRows - i - 1] = A3[i][j];
        }
    }

    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            A3[i][j] = tempArray[i][j];
        }
    }

    for (int i = 0; i < numCols; i++) 
    {
        delete[] tempArray[i];
    }
    delete[] tempArray;
}

int main() 
{
    const int numRows = 3;
    const int numCols = 3;

    int **A1 = new int *[numRows];
    int **A2 = new int *[numRows];
    int **A3 = new int *[numRows];

    for (int i = 0; i < numRows; i++) 
    {
        A1[i] = new int[numCols];
        A2[i] = new int[numCols];
        A3[i] = new int[numCols];
    }

    int counter = 1;
    for (int i = 0; i < numRows; i++) 
    {
        for (int j = 0; j < numCols; j++) 
        {
            A1[i][j] = counter++;
            A2[i][j] = counter++;
            A3[i][j] = counter++;
        }
    }

    if (CheckEqualSumArrays(A1, A2, A3, numRows, numCols)) 
    {
        cout << "The sum of A1 and A2 is equal to A3." << endl;
    } 
    else 
    {
        cout << "The sum of A1 and A2 is not equal to A3." << endl;
    }

    if (CheckDifferentArrays(A1, A2, A3, numRows, numCols)) 
    {
        cout << "The difference of A1 and A2 is equal to A3, or vice versa." << endl;
    } 
    else 
    {
        cout << "The difference of A1 and A2 is not equal to A3, and vice versa." << endl;
    }

    if (CheckEqualArrays(A1, A2, A3, numRows, numCols)) {
        cout << "There are equal arrays among A1, A2, and A3." << endl;
    } 
    else 
    {
        cout << "There are no equal arrays among A1, A2, and A3." << endl;
    }

    FindSameRows(A1, A2, A3, numRows, numCols);
    RotateArrays(A1, A2, A3, numRows, numCols);

    for (int i = 0; i < numRows; i++) 
    {
        delete[] A1[i];
        delete[] A2[i];
        delete[] A3[i];
    }
    delete[] A1;
    delete[] A2;
    delete[] A3;

    return 0;
}
