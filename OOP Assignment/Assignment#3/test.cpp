#include <iostream>
#include "Matrix.h"
#include "test1.cpp"

using namespace std;

int main()
{
    int rows, cols;
    cout<<"Please enter the rows of matrix :";
    cin>>rows;
    cout<<"Please enter the columns of matrix :";
    cin>>cols;
    cout<<"Rows: "<<rows<<" Coulumns: "<<cols<<endl;

    int **matrix = new int*[rows];
    for(int i=0; i<rows; i++)
        *(matrix + i) = new int[cols];
    
    cout<<"Enter the values of matrix (comma seperated):"<<endl;
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            cin>>*(*(matrix+i)+j);

    Matrix M1(matrix, rows, cols);

    cout<<"Please enter the rows of matrix :";
    cin>>rows;
    cout<<"Please enter the columns of matrix :";
    cin>>cols;
    cout<<"Rows: "<<rows<<" Coulumns: "<<cols<<endl;
    matrix = new int*[rows];
    for(int i=0; i<rows; i++)
        *(matrix + i) = new int[cols];
    cout<<"Enter the values of matrix (comma seperated):"<<endl;
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            cin>>**(matrix+i+j);

    Matrix M2(matrix, rows, cols);
    
    return 0;
}
