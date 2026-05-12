#include <iostream>
using namespace std;
int main() 
{
    int *num = new int; 
    *num = 42; 

    delete num;

    return 0;
}
