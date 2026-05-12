#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& s, int i, int j) {
    if (i >= j) return true;
    return tolower(s[i]) == tolower(s[j]) && isPalindrome(s, i + 1, j - 1);
}

int main() {
    string input;
    cin >> input;
    (isPalindrome(input, 0, input.length() - 1) ? cout << "Palindrome" : cout << "Not a Palindrome");
    cout << endl;
    return 0;
}
