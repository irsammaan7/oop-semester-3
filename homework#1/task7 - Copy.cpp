#include <iostream>
#include <string>
using namespace std;

int main() 
{
    int Multiplestr;
    cout << "Enter the number of strings: ";
    cin >> Multiplestr;
    string* stringArray = new string[Multiplestr];

    for (int i = 0; i < Multiplestr; ++i) 
    {
        cin.ignore();
        cout << "Enter string " << i + 1 << ": ";
        getline(cin, stringArray[i]);
    }


    cout << "Entered strings:" << endl;
    for (int i = 0; i < Multiplestr; i++) 
    {
        cout << stringArray[i] << endl;
    }

    delete[] stringArray;
    //only displays if you wait for the string number to appear and then write the string
    return 0;
}
