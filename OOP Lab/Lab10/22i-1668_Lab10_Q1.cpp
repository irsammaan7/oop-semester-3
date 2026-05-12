#include <iostream>
#include "Money.h"

using namespace std;

Money :: Money():dollar(0),cents(0){}
Money :: Money(int d, int c):dollar(d),cents(c)
{
    dollar += cents/100;
    cents = cents % 100;
}
Money Money :: operator+(const Money &obj)
{
    Money temp;
    temp.dollar = (this->dollar-obj.dollar);
    temp.cents = (this->cents-obj.cents);
    return temp;
}
const Money Money :: operator-(const Money &obj)
{
    Money temp;
    temp.dollar = (this->dollar-obj.dollar)+((this->cents-obj.cents)/100);
    temp.cents = (this->cents-obj.cents)%100;
    return temp;
}
void Money :: operator=(const Money& obj)
{
    this->dollar = obj.dollar;
    this->cents = obj.cents;
}
void Money :: operator++()
{
    ++dollar;
}
void Money :: operator++(int x)
{
    dollar++;
}
void Money :: operator--()
{
    --dollar;
}
void Money :: operator--(int x)
{
    dollar--;
}
void Money :: operator*=(const Money &right)
{
    this->dollar *= right.dollar;
    this->cents *= right.cents;
    this->dollar = this->dollar + (this->cents / 100);
    this->cents = (this->cents % 100);
}
bool Money :: operator!=(const Money &right)
{
    if((this->dollar!=right.dollar) && (this->cents!=right.cents))
        return 1;
    return 0;
}
bool Money :: operator>(const Money &right)
{
    float f1 = (this->dollar + ((float)this->cents/100.0));
    float f2 = (right.dollar + ((float)right.cents/100.0));
    if((float)f1 > (float)f2)
        return 1;
    return 0;
}

ostream& operator<<(ostream &os,Money& right)
{
    os<<right.dollar<<"."<<right.cents;
    return os;
}
istream& operator>>(istream &in,Money& right)
{
    in>>right.dollar;
    in>>right.cents;
    return in;
}

Money :: ~Money(){}

int main()
{
    Money M1(10,1), M2(1,1);
    cout<<"M1 :"<<M1<<endl;
    cout<<"M2 :"<<M2<<endl;
    Money M3 = M1+M2;
    cout<<"M1 + M2 = "<<M3<<endl;
    M3 = M1 - M2;
    cout<<"M1 - M2 = "<<M3<<endl;
    ++M1;
    cout<<"++M1 = "<<M1<<endl;
    M1++;
    cout<<"M1++ = "<<M1<<endl;
    --M1;
    cout<<"--M1 = "<<M1<<endl;
    M1--;
    cout<<"M1-- = "<<M3<<endl;
    cout<<"M3 = "<<M3<<endl;
    M3 *= M1;
    cout<<"M3 *= M1 : "<<M3<<endl;
    cout<<"M1 == M2 : "<<(M1!=M2)<<endl;
    cout<<"M1 > M2 :"<<(M1>M2)<<endl;
    cout<<"Taking values in M1: "<<endl;
    cin>>M1;
    cout<<"M1 : "<<M1<<endl;
    return 0;
}
