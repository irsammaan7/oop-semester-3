#include <iostream>
#include <cstdlib>
#include "i22-1668_Task1.h"

using namespace std;

IntegerList ::IntegerList(int n):numElements(n), size(n)
{
    list = new int[size];
    for(int i=0; i<n; i++)
        *(list + i) = 0;
}
IntegerList ::IntegerList(IntegerList &copy)
{
    this->list = copy.list;
    this->numElements = copy.numElements;
    this->size = copy.size;
}
bool IntegerList ::isValid(int temp)
{
    if(temp >= 0 && temp < numElements)
        return 1;
    return 0;
}
void IntegerList ::setElement(int loc, int val)
{
    if(isValid(loc))
        *(list + loc) = val;
    else
        EXIT_FAILURE;
}
int IntegerList ::getElement(int loc)
{
    if(isValid(loc))
        return *(list + loc);
    else
        EXIT_FAILURE;
}

int main()
{
    IntegerList I1(5);
    cout<<I1.isValid(3)<<endl;
    I1.setElement(0, 10);
    cout<<I1.getElement(0)<<endl;
    IntegerList I2 = I1;
    cout<<I2.getElement(0)<<endl;
    return 0;
}