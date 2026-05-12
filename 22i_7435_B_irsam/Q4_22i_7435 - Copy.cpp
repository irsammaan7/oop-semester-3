#include <iostream>
using namespace std;

void FindOccurrences(int *A, int size, int index) 
{
    if (index < size) 
    {
        int num = A[index];
        int count = 1;
        for (int i = index + 1; i < size; i++) 
        {
            if (A[i] == num) 
            {
                count++;
            }
        }
        cout << "Number: " << num << endl;
        cout << "Occurrences: " << count << endl;

        while (index < size && A[index] == num) 
        {
            index++;
        }
        FindOccurrences(A, size, index);
    }
}

int main() 
{
    int size;
    cout << "Enter the number of elements in the array: ";
    cin >> size;
    int *arr = new int[size];
    cout << "Enter elements in the array: ";
    for (int i = 0; i < size; i++) 
    {
        cin >> arr[i];
    }
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = i + 1; j < size; j++) 
        {
            if (arr[i] > arr[j]) 
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    FindOccurrences(arr, size, 0);
    delete[] arr;  
    return 0;
}
