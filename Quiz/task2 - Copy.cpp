#include <iostream>
#include <cstring>
using namespace std;

void reverseSentence(char sentence[]) 
{
    int index;
    int length = strlen(sentence);
    if (sentence[index]!=sentence[length]) 
    {
        index++;
        reverseSentence(sentence + 1);
    }
    cout << sentence;
    return;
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

