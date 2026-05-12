#include <iostream>
#include <cstring>
using namespace std;
bool CheckSubsequent(char *str1, char *str2, int i, int j) 
{
    if (str1[i] == '\0' || str2[j] == '\0') 
    {
        return (str2[j] == '\0');
    }
    if (str1[i] == str2[j]) 
    {
        return CheckSubsequent(str1, str2, i + 1, j + 1);
    }
    return CheckSubsequent(str1, str2, i + 1, j);
}

int main() {
    char str1[100], str2[100];
    cout << "Enter String 1: ";
    cin >> str1;
    cout << "Enter String 2: ";
    cin >> str2;
    bool isSubsequent = CheckSubsequent(str1, str2, 0, 0);
    if (isSubsequent) 
    {
        cout << "Output: True" << endl;
    } 
    else 
    {
        cout << "Output: False" << endl;
    }

    return 0;
}
