#include <iostream>
#include <string>

using namespace std;

void removeAndShift(string arr[], int size, int indexToRemove) {
    if (indexToRemove < 0 || indexToRemove >= size) {
        cout << "Invalid index to remove." << endl;
        return;
    }

    // Remove the element at the specified index
    for (int i = indexToRemove; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }

    // Display the array after removal
    cout << "Array after removing element at index " << indexToRemove << ": ";
    for (int i = 0; i < size - 1; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    const int size = 5;
    string arr[size] = {"apple", "banana", "orange", "grape", "kiwi"};

    // Display the original array
    cout << "Original Array: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Specify the index to remove (for example, index 2)
    int indexToRemove ;
    cout<<"enter row to remove:  ";
    cin>>indexToRemove;

    // Perform removal and shifting
    removeAndShift(arr, size, indexToRemove);

    return 0;
}
