#include <iostream>
#include <ctime>
#include <cstring>

using namespace std;

int Factorial(int n);
int fibonacci(int x);
int findGCD(int num1,int num2);
bool elfish(char *word, char *elf, int index);
bool LinearSearch(int array[10],int find, int size);

int main()
{
    char word[] = {'u','n','f','r','i','e','n','d','l','y'};
    char elf[] = {'e','l','f'};
    cout<<elfish(word, elf, 0);
    return 0;
}

int Factorial(int n)
{
    if(n==0)
        return 1;
    else if(n<=1)
        return n;
    else
        return (Factorial(n-1) * n);
}

int fibonacci(int x)
{
    if(x==0)
        return 0;
    else if(x==1)
        return 1;
    else
       return (fibonacci(x-1)+ fibonacci(x-2));
}

int findGCD(int num1,int num2)
{
    if(num2!=0)
        return findGCD(num2, num1%num2);
    else
        return num1;
}

bool elfish(char *word, char *elf, int index)
{
    if(strchr(word,elf[index]))
        return 1;
    else
        return elfish(word,elf,index++);
}

bool LinearSearch(int array[10],int find, int size)
{
    if(size <= 0)
        return false;
    else if(array[size] == find)
        return true;
    else
        LinearSearch(array, find, --size);
}