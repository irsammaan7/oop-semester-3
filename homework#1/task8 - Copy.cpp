#include <iostream>
#include <string>
using namespace std;

int main() 
{
    int numStrings;
    cout << "Enter the number of strings: ";
    cin >> numStrings;

   
    string* stringArray = new string[numStrings];

   
    for (int i = 0; i < numStrings; ++i) {
        cin.ignore(); 
        cout << "Enter string " << i + 1 << ": ";
        getline(cin, stringArray[i]);
    }


    cout << "Strings in reverse order:" << endl;
    for (int i = numStrings - 1; i >= 0; --i) 
    {
        cout << stringArray[i] << endl;
    }


    delete[] stringArray;
    // this changes the position of string words

    return 0;
}
