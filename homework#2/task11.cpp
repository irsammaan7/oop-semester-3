#include <iostream>
using namespace std;

void printTriangle(int n) 
{
    if (n == 0) 
    {
        return;
    }
    printTriangle(n - 1); 
    for (int i = 0; i < n; ++i) 
    {
        cout << "*";
    }
    cout << endl;
}

int main() {
    int rows;
    cout << "Enter the number of rows: ";
    cin >> rows;
    printTriangle(rows);

    return 0;
}
