#include <iostream>
using namespace std;

void ChangeLocation(char *Array, int b1, int b2) 
{
    if (b1 >= b2) 
    {
        return; 
    }
    char temp = Array[b1];
    Array[b1] = Array[b2];
    Array[b2] = temp;
    ChangeLocation(Array, b1 + 1, b2 - 1);
}

int main() 
{
    char array[] = {'P', 'A', 'K', 'I', 'S', 'T', 'A', 'N'};
    int b1 = 2, b2 = 6; 
    cout << "Original array: ";
    for (int i = 0; i < 8; i++) 
    {
        cout << array[i] << ' ';
    }
    cout << endl;
    ChangeLocation(array, b1, b2);
    cout << "Modified array: ";
    for (int i = 0; i < 8; i++) 
    {
        cout << array[i] << ' ';
    }
    cout << endl;
    return 0;
}
