#include <iostream>
#include<iomanip>
using namespace std;

int main()
{
    int N,sum=0;
	cout << "Enter the number of items:" << endl;
	cin >>N;
	int *arr = new int[N];
	cout << "Enter " << N << " items" << endl;
	for (int i = 0; i < N; i++)
    {
		cin >> arr[i];
	}
	cout << "You entered: ";
	for (int i = 0; i < N; i++) 
    {
		cout << arr[i] << " ";
	}
    cout<<endl;
    for (int i = 0; i < N; i++) 
    {
		sum+=arr[i];
	}
    cout<<"the sum of the dynamic array is: "<<sum;

    return 0;        
}