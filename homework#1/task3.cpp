#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char* firstString = new char[50]; 
    char* secondString = new char[50]; 
    cout << "Enter the first string: ";
    cin.getline(firstString, 50);
    cout << "Enter the second string: ";
    cin.getline(secondString, 50);
    int len1 = strlen(firstString);
    int len2 = strlen(secondString);
    char* concatenatedString = new char[len1 + len2 + 1];
    for (int i = 0; i < len1; i++) {
        concatenatedString[i] = firstString[i];
    }
    for (int i = 0; i < len2; i++) {
        concatenatedString[len1 + i] = secondString[i];
    }
    concatenatedString[len1 + len2] = '\0';
    cout << "Concatenated string: " << concatenatedString << endl;
    delete[] firstString;
    delete[] secondString;
    delete[] concatenatedString;

    return 0;
}
