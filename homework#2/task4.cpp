#include <iostream>
using namespace std;

unsigned long factorial(int n) 
{
    if (n == 0) 
    {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() 
{
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    unsigned long  result = factorial(n);
    cout << "Factorial of " << n << " is " << result << endl;

    return 0;
}
