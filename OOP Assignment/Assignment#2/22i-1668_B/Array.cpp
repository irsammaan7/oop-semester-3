/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include "Array.h"
#include <iostream>

using namespace std;

Array::Array()
{
    array = 0;
}

Array :: Array(int size)
{
    array = new int[size];
    for(int i=0; i<size; i++)
    {
        *(array+i) = 0;
    }
}
Array :: Array(int *arr, int size)
{
    for(int i=0; i<size; i++)
    {
        *(array+i) = *(arr+i);
    }
}
Array :: Array(const Array &arr)
{
    int size = 0;
    size = sizeof(arr.array);
}
int Array :: getAt(int i)
{
    return *(array+i);
}
void Array :: setAt(int i, int val)
{
    *(array+i) = val;
}
Array Array :: subArr(int pos)
{
    Array a1;
    int temp = 0;
    temp = sizeof(array);
    for(int i=pos, j=0; i<temp; i++, j++)
        *(a1.array+j) = *(array+i);
    return a1;
}
Array Array :: subArr(int pos, int siz)
{
    Array a1;
    for(int i=pos, j=0; i<siz; i++, j++)
        *(a1.array+j) = *(array+i);
    return a1;
}
int* Array :: subArrPointer(int pos, int siz)
{
    int *a1 = new int[siz];
    for(int i=pos, j=0; i<siz; i++, j++)
        *(a1+j) = *(array+i);
    return a1;
}
int* Array :: subArrPointer(int pos)
{
    int temp = 0;
    temp = sizeof(array);
    int *a1 = new int[temp-pos];
    for(int i=pos, j=0; i<temp; i++, j++)
        *(a1+j) = *(array+i);
    return a1;
}
void Array :: push_back(int a)
{
    int temp = 0;
    temp = sizeof(array);
    *(array+temp+1) = a;
}
int Array :: pop_back()
{
    int temp = 0, a;
    temp = sizeof(array);
    a = *(array+temp);
    *(array+temp) = 0;
    return a;
}
int Array :: insert(int idx, int val)
{
    int t1,t2;
    if(idx>sizeof(array))
        return -1;
    t1=val;
    t2 = *(array+idx+1);
    for(int i=idx; i<sizeof(array); i++)
    {   
        if((i+1) != (sizeof(array)))
        {
            *(array+i) = t1;
            *(array+i+1) = t2;
        }
        t1 = *(array+i+1);
        t2 = *(array+i+2);
    }
    return 1;
}
int Array :: erase(int idx, int val)
{
    int t1,t2;
    if(idx>sizeof(array))
        return -1;
    t1=val;
    t2 = *(array+idx+1);
    for(int i=idx; i<sizeof(array); i++)
    {   
        if((i+1) != (sizeof(array)))
        {
            *(array+i) = t1;
            *(array+i+1) = t2;
        }
        t1 = *(array+i+1);
        t2 = *(array+i+2);
    }
    return 1;
}
void Array :: size()
{

}
int Array :: length()
{
    return sizeof(array);
}
void Array :: clear()
{
    int temp = sizeof(array);
    for(int i=0; i<temp; i++)
        *(array+i) = 0;
}
int Array :: value(int idx)
{
    return *(array+idx);
}
void Array :: assign(int idx, int val)
{
    *(array+idx) = val;
}
void Array :: copy(const Array & Arr)
{
    this->array = Arr.array;
}
void Array :: copy(const int *arr, int size)
{
    for(int i=0; i<size; i++)
        *(array+i) = *(arr+i);
}
void Array :: display()
{
    for(int i=0; i<sizeof(array); i++)
        cout<<*(array+i)<<"  ";
    
    cout<<endl;
}
bool Array :: isEnpty()
{
    for(int i=0; i<sizeof(array); i++)
        if(*(array+i) != 0)
            return 0;
    return 1;
}
Array Array :: find(int num)
{
    Array a1;
    for(int i=0; i<sizeof(array); i++)
        if(*(array+i) == num)
            *(a1.array) = *(array+i);
    return a1;
}
bool Array :: equal(const Array &Arr)
{
    for(int i=0; i<sizeof(array); i++)
        if(*(array+i) != *(Arr.array))
            return 0;
    return 1;
}
int Array :: sort()
{
    for(int i=0; i<sizeof(array); i++)
    {
        if(*(array+i)>*(array+i+1) && (i+1)<sizeof(array))
            return 0;
    }
    return 1;
}
void Array :: reverse()
{
    
}

Array::~Array()
{
    delete array;
    array = 0;
}