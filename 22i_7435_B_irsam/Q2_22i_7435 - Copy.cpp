#include <iostream>
using namespace std;


string intToString(int n) 
{
    string result = "";
    while (n > 0) 
    {
        char digit = '0' + (n % 10); 
        result = digit + result;     
        n /= 10;                     
    }
    return result;
}

void PrintPattern(int n, int current = 1, string pattern = "") 
{
    if (n == 0) 
    {
        cout << pattern << endl;
        return;
    }
    
    for (int i = current; i <= n; i++) 
    {
        PrintPattern(n - i, i, pattern + intToString(i));
    }
}

int main() 
{
    int n;
    cout << "Enter any number: ";
    cin >> n;
    
    PrintPattern(n);

    return 0;
}
