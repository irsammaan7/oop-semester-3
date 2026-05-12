#include <iostream>
#include <cstring>
using namespace std;

void reverseSentence(char sentence[]) 
{
    int length = strlen(sentence);
    if (length <= 1) 
    {
        return;
    }
    int spaceIndex = 0;
    while (sentence[spaceIndex] != ' ' && spaceIndex < length) 
    {
        spaceIndex++;
    }
    if (spaceIndex == length) 
    {
        return;
    }
    reverseSentence(sentence + spaceIndex + 1);
    sentence[spaceIndex] = '\0';
    cout << (sentence + spaceIndex + 1) << " ";
    cout << sentence << " ";
}

int main() 
{
    char sentence[1000];    
    cout << "Enter a sentence: ";
    cin.getline(sentence, sizeof(sentence));
    cout << "Reversed sentence: ";
    reverseSentence(sentence);
    return 0;
}
