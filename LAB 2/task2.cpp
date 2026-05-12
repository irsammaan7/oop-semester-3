#include<iostream>
#include<cstdlib>
using namespace std;
 void lowerhalf(int arr1[],int size)
{
    int num=1;
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<num;j++)
        {
           cout<<*(*(arr1 + i)+arr1+j);
        }
        cout<<endl;
        num++;
    }
}
int main()
{
    srand(time(0));
    int n;
    int* arr= new int[n*n];
     
    cout<<"enter the number of rows and columns : "<<endl;
    cin>>n;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            *(*(arr + i)+arr+j)=rand()%10;
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
           cout<<*(*(arr + i)+arr+j);
        }
        cout<<endl;
    }

    lowerhalf(arr,n);
    delete[] arr;
    return 0;
}