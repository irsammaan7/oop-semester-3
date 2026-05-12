#include <iostream>
#include<iomanip>
using namespace std;

void SUM(int **arr,int **A,int row,int col)
{
    cout<<"SUM: "<<endl;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            cout << A[i][j]+arr[i][j]<<" ";
        }
        cout << endl;
    }
}

void DIFFERENCE(int **arr,int **A,int row,int col)
{
    cout<<"DIFFERENCE: "<<endl;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            cout << A[i][j]-arr[i][j]<<" ";
        }
        cout << endl;
    }    
}

void PRODUCT(int **arr,int **A,int row,int col)
{
    cout<<"PRODUCT: "<<endl;
    if (row == col)
    {
        for (int i = 0; i < row; i++) 
        {
            for (int j = 0; j < col; j++) 
            {
                cout << A[i][j]*arr[i][j]<<" ";
            }
            cout << endl;
        }    
    }
}

int main()
{
    int ** arr;
    int row, col;
    srand(time(0));

    cout << "Number of Rows:" << endl;
    cin >> row;
    cout << "Number of Columns:" << endl;
    cin >> col;


    arr = new int * [row];


    for (int i = 0; i < row; i++) 
    {
        arr[i] = new int[col];
    }

    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            arr[i][j]=rand()%10;
        }
    }


    cout << "2D Array(1):" << endl;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }

    int ** A;
    A = new int * [row];
    for (int i = 0; i < row; i++) 
    {
        A[i] = new int[col];
    }

    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            A[i][j]=rand()%10;
        }
    }


    cout << "2D Array(2):" << endl;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            cout << A[i][j] << ' ';
        }
        cout << endl;
    }

    SUM(arr,A,row,col);
    DIFFERENCE(arr,A,row,col);
    PRODUCT(arr,A,row,col);

    for (int i = 0; i < row; i++) 
    {
        delete[] A[i];
    }

    delete[] A;
    for (int i = 0; i < row; i++) 
    {
        delete[] arr[i];
    }

    delete[] arr;

    return 0;
}