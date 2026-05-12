#include <iostream>
using namespace std;

int arraysum(int arr[], int size) 
{
    if (size == 1) 
    {
        return arr[0];
    } 
    else 
    {
        return arr[0] + arraysum(arr + 1, size - 1);
    }
}

int main() 
{
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int sum = arraysum(arr, size);
    cout << "Sum of elements in the array: " << sum << endl;
    return 0;
}
