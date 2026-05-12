/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include "Integer.h"
#include <cstring>

using namespace std;

Integer :: Integer()
{
    number = 0;
}   
Integer :: Integer(int i)
{
    number = i;
}
Integer :: Integer(string s)
{
    number = stoi(s);
}
void Integer :: set(int n)
{
    number = n;
}
int Integer :: get()const
{
    return number;
}
int Integer :: bitCount()
{
    return 1;
}
int Integer :: compareTo(Integer i)
{
    if(number = i.number)
        return 1;
    return 0;
}
double Integer :: doubleValue()
{
    double temp = number;
    return temp;
}
float Integer :: floatValue()
{
    float temp = number;
    return temp;
}
Integer Integer :: plus(const Integer& n)
{
    Integer i1;
    i1.number = number+n.number;
    return i1;
}
Integer Integer :: minus(const Integer& n)
{
    Integer i1;
    if(number > n.number)
        i1.number = number-n.number;
    else
        i1.number = n.number - number;
    return i1;
}
Integer Integer :: multiply(const Integer& n)
{
    Integer i1;
    i1.number = number*n.number;
    return i1;
}
Integer Integer :: divide(const Integer& n)
{
    Integer i1;
    i1.number = number/ n.number;
    return i1;
}
int Integer :: numberOfLeadingZeros(int i)
{
    return 0;
}
int Integer :: numberOfTrailingZeros(int i)
{
    return 0;
}
string Integer :: toBinaryString(int i)
{
    return "0";
}
string Integer :: toHexString(int i)
{
    return "0";
}
string Integer :: toOctString(int i)
{
    return "0";
}
Integer :: ~Integer()
{

}