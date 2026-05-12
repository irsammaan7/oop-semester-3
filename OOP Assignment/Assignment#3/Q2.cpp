/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#include "Matrix.cpp"

int main()
{
    int r, c, **m;                                      //Sample output
    char **ch;
    cout<<"Please enter the rows of matrix 1: ";
    cin>>r;
    cout<<"Please enter the columns of matrix 1: ";
    cin>>c;
    cout<<"rows: "<<r<<" Columns: "<<c<<endl;
    m = new int*[r];
    for(int i=0; i<r; i++)
        *(m + i) = new int[c];
    cout<<"Enter the values of matrix (comma seperated):"<<endl;
    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++)
            cin>>*(*(m+i)+j);

    Matrix M1(r,c,m);

    cout<<"Please enter the rows of matrix 2: ";
    cin>>r;
    cout<<"Please enter the columns of matrix 2: ";
    cin>>c;
    cout<<"rows: "<<r<<" Columns: "<<c<<endl;
    m = new int*[r];
    for(int i=0; i<r; i++)
        *(m + i) = new int[c];
    cout<<"Enter the values of matrix (comma seperated):"<<endl;
    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++)
            cin>>*(*(m+i)+j);
    Matrix M2(r,c,m);
    Matrix M3 = (M1+M2);
    cout<<"Performing M1 + M2 :"<<endl;
    int** temp;
    temp = M3.getMatrix();
    for(int i=0; i<M3.getRows(); i++)
    {
        for(int j=0; j<M3.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    cout<<"Performing M1 - M2 :"<<endl;
    Matrix M4 = M1 - M2;
    temp = M4.getMatrix();
    for(int i=0; i<M4.getRows(); i++)
    {
        for(int j=0; j<M4.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    cout<<"M1 == M2  :"<<(M1==M2)<<endl;
    cout<<"Creating new Matrix M"<<endl;
    cout<<"M :"<<endl;
    Matrix M;
    temp = M.getMatrix();
    for(int i=0; i<M.getRows(); i++)
    {
        for(int j=0; j<M.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    M = M1;
    cout<<"Initializing M with M1 : "<<endl;
    temp = M.getMatrix();
    for(int i=0; i<M.getRows(); i++)
    {
        for(int j=0; j<M.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    cout<<"Changing values of M1 to 2"<<endl;
    for(int i=0; i<M.getRows(); i++)
    {
        for(int j=0; j<M.getColumns(); j++)
            *(*(temp+i)+j) = 2;
    }
    M1.setMatrix(temp);
    cout<<"Changed values of M1"<<endl;
    temp = M1.getMatrix();
    for(int i=0; i<M1.getRows(); i++)
    {
        for(int j=0; j<M1.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    cout<<"Displaying M"<<endl;
    temp = M.getMatrix();
    for(int i=0; i<M.getRows(); i++)
    {
        for(int j=0; j<M.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    ++M1;
    M = M1;
    cout<<"Performing M = M1++"<<endl;
    temp = M.getMatrix();
    for(int i=0; i<M.getRows(); i++)
    {
        for(int j=0; j<M.getColumns(); j++)
            cout<<*(*(temp+i)+j)<<"  ";
        cout<<endl;
    }
    return 0;
}
