#include <iostream>
using namespace std;

void evennumbers(int n) 
{
    if (n < 2) 
    {
        return;
    }
    if (n % 2 == 0) 
    {
        cout << n << " ";
    }
    evennumbers(n - 1);
}

int main() 
{
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    evennumbers(n);

    return 0;
}
