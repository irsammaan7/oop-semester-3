#include <iostream>
using namespace std;

void descendingnumbers(int n) 
{
    if (n < 1) 
    {
        return;
    }
    cout << n << " ";
    descendingnumbers(n - 1);
}

int main() 
{
    int n;
    cout << "Enter a non-negative integer: ";
    cin >> n;

    descendingnumbers(n);

    return 0;
}
