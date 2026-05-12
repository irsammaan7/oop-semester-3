/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#include <iostream>
#include "Fraction.h"

using namespace std;

Fraction :: Fraction():numer(0), denom(1){}             //Constructors
Fraction :: Fraction(int n):numer(n), denom(1){}
Fraction :: Fraction(int n, int d):numer(n), denom(d)
{
    int gcd = findGCD(numer, denom);                    //Simplifing the fractions
    numer /= gcd;
    denom /= gcd;
}
Fraction Fraction :: operator+(int s)
{
    Fraction temp;
    temp.numer = (this->numer + (s*this->denom));           //Calculating LCM
    temp.denom = this->denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator+(Fraction &obj)
{
    Fraction temp;
    temp.numer = (this->numer * obj.denom) + (obj.numer * this->denom);
    temp.denom = this->denom * obj.denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
void Fraction :: operator++()
{
    numer = (numer + (denom));
    denom = denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
Fraction Fraction :: operator-(int s)
{
    Fraction temp;
    temp.numer = (this->numer - (s*this->denom));
    temp.denom = this->denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator-(Fraction &obj)
{
    Fraction temp;
    temp.numer = (this->numer * obj.denom) - (obj.numer * this->denom);
    temp.denom = this->denom * obj.denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
void Fraction :: operator--()
{
    numer = (numer - (denom));
    denom = denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
Fraction Fraction :: operator*(int s)
{
    Fraction temp;
    temp.numer = (this->numer * s);
    temp.denom = this->denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator*(Fraction &obj)
{
    Fraction temp;
    temp.numer = (this->numer * obj.numer);
    temp.denom = (this->denom * obj.denom);
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator/(int s)
{
    Fraction temp;
    temp.numer = this->numer;
    temp.denom = (this->denom * s);
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator/(Fraction &obj)
{
    Fraction temp;
    int numerator = obj.denom, denominator = obj.numer;             //Inverting the fraction to perform division
    temp.numer = (this->numer * numerator);
    temp.denom = (this->denom * denominator);
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
void Fraction :: operator*=(int s)
{
    numer = (this->numer * s);
    denom = (this->denom * s);
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator*=(Fraction &obj)
{
    numer = (this->numer * obj.numer);
    denom = (this->denom * obj.denom);
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator/=(int s)
{
    numer = (this->numer);
    denom = (this->denom * s);
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator/=(Fraction &obj)
{
    numer = (this->numer * obj.denom);
    denom = (this->denom * obj.numer);
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator+=(int s)
{
    numer = (this->numer + (s*this->denom));
    denom = this->denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator+=(Fraction &obj)
{
    numer = (this->numer * obj.denom) + (obj.numer * this->denom);
    denom = this->denom * obj.denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator-=(int s)
{
    numer = (this->numer - (s*this->denom));
    denom = this->denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
void Fraction :: operator-=(Fraction &obj)
{
    numer = (this->numer * obj.denom) - (obj.numer * this->denom);
    denom = this->denom * obj.denom;
    int gcd = findGCD(numer, denom);
    numer /= gcd;
    denom /= gcd;
}
bool Fraction :: operator>(int s)
{
    if(((float)(numer/denom))>s)
        return 1;
    return 0;
}
bool Fraction :: operator>(Fraction &obj)
{
    Fraction temp;
    if(((float)(this->numer/this->denom))>((float)(obj.numer/obj.denom)))
        return 1;
    return 0;
}
bool Fraction :: operator<(int s)
{
    if(((float)(numer/denom))<s)
        return 1;
    return 0;
}
bool Fraction :: operator<(Fraction &obj)
{
    Fraction temp;
    if(((float)(this->numer/this->denom))<((float)(obj.numer/obj.denom)))
        return 1;
    return 0;
}
bool Fraction :: operator>=(int s)
{
    if(((float)(numer/denom))>=s)
        return 1;
    return 0;
}
bool Fraction :: operator>=(Fraction &obj)
{
    Fraction temp;
    if(((float)(this->numer/this->denom))>=((float)(obj.numer/obj.denom)))
        return 1;
    return 0;
}
bool Fraction :: operator<=(int s)
{
    if(((float)(numer/denom))<=s)
        return 1;
    return 0;
}
bool Fraction :: operator<=(Fraction &obj)
{
    Fraction temp;
    if(((float)(this->numer/this->denom))<=((float)(obj.numer/obj.denom)))
        return 1;
    return 0;
}
bool Fraction :: operator&&(int s)
{
    if(((numer&&s) && (denom&&s)))
        return 1;
    return 0;
}
bool Fraction :: operator&&(Fraction &obj)
{
    Fraction temp;
    if((((numer&&obj.numer) && (denom&&obj.denom))))
        return 1;
    return 0;
}
bool Fraction :: operator||(int s)
{
    if(((numer||s) || (denom||s)))
        return 1;
    return 0;
}
bool Fraction :: operator||(Fraction &obj)
{
    Fraction temp;
    if((((numer||obj.numer) || (denom||obj.denom))))
        return 1;
    return 0;
}
Fraction Fraction :: operator&(int s)
{
    Fraction temp;
    temp.numer = numer & s;
    temp.denom = denom & s;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}
Fraction Fraction :: operator&(Fraction &obj)
{
    Fraction temp;
    temp.numer = this->numer & obj.numer;
    temp.denom = this->denom & obj.denom;
    int gcd = findGCD(temp.numer, temp.denom);
    temp.numer /= gcd;
    temp.denom /= gcd;
    return temp;
}


void Fraction :: copy(const Fraction &obj)
{
    this->numer = obj.numer;
    this->denom = obj.denom;
}
void Fraction :: operator=(Fraction &obj)
{
    this->numer = obj.numer;
    this->denom = obj.denom;
}
bool Fraction :: operator==(Fraction &obj)
{
    if(this->numer == obj.numer && this->denom == obj.denom)
        return 1;
    return 0;
}
bool Fraction :: operator!=(Fraction &obj)
{
    if(this->numer != obj.numer || this->denom != obj.denom)
        return 1;
    return 0;
}




int Fraction :: getNumerator()
{
    return numer;
}
int Fraction :: getDenominator()
{
    return denom;
}
void Fraction :: displayFraction()
{
    cout<<numer<<"/"<<denom<<endl;
}

int findGCD(int n,int d)                    //Global function to calculate GCD
{
    if(d!=0)
        return findGCD(d, n%d);
    else
        return n;    
}