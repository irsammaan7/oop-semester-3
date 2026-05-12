#include <iostream>
using namespace std;

int factorial(int n) 
{
    if (n == 0 || n == 1) 
    {
        return 1;
    } 
    else 
    {
        return n * factorial(n - 1);
    }
}

int main() 
{
    int a, b;

    
    cout << "Input a: ";
    cin >> a;
    cout << "Input b: ";
    cin >> b;
    for (int i = a; i <= b; ++i) 
    {
        int result = factorial(i);
        cout << "Factorial of " << i << "!: " << result << endl;
    }

    return 0;
}

