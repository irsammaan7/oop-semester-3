#include <iostream>
#include <cstring>
using namespace std;
int main() 
{
    char* dynstr = new char[50];

   cout << "Enter a string: ";
   cin.getline(dynstr, 50);

    int length = strlen(dynstr);

    for (int i = 0; i < length / 2; ++i) 
    {
        char temp = dynstr[i];
        dynstr[i] = dynstr[length - 1 - i];
        dynstr[length - 1 - i] = temp;
    }

   cout << "Reversed string: " << dynstr <<endl;

    delete[] dynstr;

    return 0;
}
