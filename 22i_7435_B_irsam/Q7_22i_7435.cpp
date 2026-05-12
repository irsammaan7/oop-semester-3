#include <iostream>
#include <cstring>
using namespace std;
bool isWhitespace(char c) {
    return (c == ' ' || c == '\n' || c == '\t' || c == '\r');
}

bool isWordSeparator(char c) {
    return (isWhitespace(c) || c == '.' || c == ',' || c == '!' || c == '?' || c == ';' || c == ':');
}

bool isUnique(char **uwords, int count, const char *word) {
    for (int i = 0; i < count; i++) {
        bool same = true;
        for (int j = 0; word[j] != '\0'; j++) {
            if (uwords[i][j] != word[j]) {
                same = false;
                break;
            }
        }
        if (same && uwords[i][strlen(word)] == '\0') {
            return false; // Not unique
        }
    }
    return true; // Unique
}

void countingUniqueWords(const char *string, char **&uwords, int *&size) {
    const int MAX_WORDS = 100; // Maximum number of unique words (adjust as needed)
    const int MAX_WORD_LENGTH = 50; // Maximum length of a unique word (adjust as needed)
    uwords = new char*[MAX_WORDS];
    size = new int[MAX_WORDS];

    int count = 0; // Number of unique words found

    const char *delimiter = " \n\t\r.,!?;:";
    char token[MAX_WORD_LENGTH];
    int tokenIndex = 0;

    for (int i = 0; string[i] != '\0'; i++) {
        char currentChar = string[i];

        if (isWordSeparator(currentChar)) {
            if (tokenIndex > 0) {
                token[tokenIndex] = '\0'; // Null-terminate the token
                if (isUnique(uwords, count, token)) {
                    uwords[count] = new char[strlen(token) + 1];
                    size[count] = strlen(token);
                    for (int j = 0; token[j] != '\0'; j++) {
                        uwords[count][j] = token[j];
                    }
                    uwords[count][strlen(token)] = '\0'; // Null-terminate the unique word
                    count++;
                }
                tokenIndex = 0;
            }
        } else {
            if (tokenIndex < MAX_WORD_LENGTH) {
                token[tokenIndex] = currentChar;
                tokenIndex++;
            }
        }
    }

    // Null-terminate the uwords array
    uwords[count] = new char[1];
    uwords[count][0] = '\0';
    size[count] = 0;
}

int main() {
    const int MAX_STRING_LENGTH = 1000; // Maximum length of the input string (adjust as needed)
    char inputString[MAX_STRING_LENGTH];

    cout << "Enter a string consisting of several lines of text:" << endl;
    cin.getline(inputString, MAX_STRING_LENGTH);

    char **uniqueWords = nullptr;
    int *wordSizes = nullptr;

    countingUniqueWords(inputString, uniqueWords, wordSizes);

    cout << "Unique words in the text along with their sizes:" << endl;

    for (int i = 0; i < 100; i++) {
        if (uniqueWords[i][0] == '\0') {
            break;
        }
        cout << uniqueWords[i] << " - " << wordSizes[i] << endl;
        delete[] uniqueWords[i]; // Deallocate memory for each unique word
    }

    // Deallocate memory
    delete[] uniqueWords;
    delete[] wordSizes;

    return 0;
}
