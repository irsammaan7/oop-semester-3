#include <iostream>
#include <ctime>
#include <string>

using namespace std;

int* calculateSum(int **p1, int m, int n);
string diaonal(int** matrix, int rows, int columns);
int** matrixSum(int** MatrixA, int** MatrixB);
void ThreeD(int*** ptr, int pages, int rows, int columns);
int*** Square(int*** ptr, int pages, int rows, int columns);

int main()
{
    srand(time(0));
    int n=0, m=0;
    cin>>m;
    cin>>n;
    int** ptr1 = new int* [m];
    for (int i = 0; i < m; i++) {
        *(ptr1+i) = new int[n];
    }
    int** ptr2 = new int* [m];
    for (int i = 0; i < m; i++) {
        *(ptr2+i) = new int[n];
    }
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            ptr1[i][j] = rand()%100;
        }
    }
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            cout<<ptr1[i][j]<<endl;
        }
    }
    int *arr = calculateSum(ptr1, m, n);
    for(int i=0; i<m; i++)
    {
        cout<<arr[i]<<endl;
    }
    cout<<diaonal(ptr1, m, n)<<endl;
    int** ptr3 = new int* [m];
    for (int i = 0; i < m; i++) {
        *(ptr3+i) = new int[n];
    }
    ptr3 = matrixSum(ptr1, ptr2);
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            cout<<ptr3[i][j]<<endl;
        }
    }
    return 0;
}

int* calculateSum(int **p1, int m, int n)
{
    int *sum = new int[m];
    for(int i=0; i<m; i++)
        sum[i] = 0;
    
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            *(sum+i) += *(*(p1+i)+j);
        }
    }
    return sum;
}

string diaonal(int** matrix, int rows, int columns)
{
    bool cond = 0;
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<columns; j++)
        {
            if(j<i)
                if(*(*(matrix+i)+j) != 0)
                    cond = 1;
            
            if(cond)
                break;
        }
        if(cond)
            break;
    }
    if(cond)
        return "notupper";
    else
        return "upper";
}

int** matrixSum(int** MatrixA, int** MatrixB)
{
    int **MatrixC = new int* [3];
    for(int i=0; i<3; i++)
        *(MatrixC+i) = new int[3];
    
    for(int i=0; i<3; i++)
        for(int j=0; j<3; j++)
            *(*(MatrixC+i)+j) = *(*(MatrixA+i)+j) + *(*(MatrixB+i)+j);

    for(int i=0; i<3; i++)
    {
        delete *(MatrixA+i);
        *(MatrixA+i) = 0;
    }
    delete MatrixA;

    for(int i=0; i<3; i++)
    {
        delete *(MatrixB+i);
        *(MatrixB+i) = 0;
    }
    delete MatrixB;

    return MatrixC;
}

void ThreeD(int*** ptr, int pages, int rows, int columns)
{
    ptr = new int**[pages];
    for(int i=0; i<pages; i++)
    {
        *(ptr+i) = new int*[rows];
        for(int i=0; i<rows; i++)
        {
            **(ptr+i) = new int[columns];
        }
    }
}

int*** Square(int*** ptr, int pages, int rows, int columns)
{
    for(int i=0; i<pages; i++)
    {
        for(int j=0; j<rows; j++)
        {
            for(int k=0; k<columns; k++)
            {
                *(*(*(ptr+i)+j)+k) *= *(*(*(ptr+i)+j)+k);
            }
        }
    }
    return ptr;
}