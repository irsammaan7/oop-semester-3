#include <iostream>
using namespace std;
int sum(int n) 
{
    if (n == 1) 
    {
        return 1;
    } 
    else 
    {
        return n + sum(n - 1);
    }
}

int main() 
{
    int n;
    cout<<"Enter a positive integer: ";
    cin>>n;

    if (n <= 0) 
    {
        cout << "Please enter a positive integer."<<endl;
    } 
    else 
    {
        int result = sum(n);
        cout << "The sum is:"<<result<<endl;
    }

    return 0;
}
