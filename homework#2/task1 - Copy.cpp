#include <iostream>
using namespace std;
int sumnatural(int n) 
{
    if (n == 1) 
    {
        return 1;
    }
    return n + sumnatural(n - 1);
}

int main() 
{
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    int result = sumnatural(n);
    cout << "Sum from 1 to " << n << " is " << result << endl;

    return 0;
}
