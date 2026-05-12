/*
 * Complex.cpp
 *
 *  Created on: Mar 18, 2023
 *      Author: i22-1668
 */

#include "22i-1668_Complex.h"
#include <iostream>

using namespace std;


Complex :: Complex():real(0),imaginary(0){}
Complex :: Complex(double r,double i):real(r), imaginary(i){}
Complex :: Complex(Complex & copy)
{
    this->real = copy.real;
    this->imaginary = copy.imaginary;
}
void Complex :: setReal(double temp)
{
    real = temp;
}
double Complex :: getReal()
{
    return real;
}
void Complex :: setImaginary(double temp)
{
    imaginary = temp;
}
double Complex :: getImaginary()
{
    return imaginary;
}
Complex Complex :: addComplex(double r)
{
    Complex o;
    o.real = r+real;
    o.imaginary = imaginary;
    return o;
}
Complex Complex :: addComplex(Complex &c1)
{
    Complex temp;
    temp.real = this->real + c1.real;
    temp.imaginary = this->imaginary + c1.imaginary;
    return temp;
}
Complex Complex :: subComplex(double r)
{
    Complex o;
    if(real <= r)
        o.real = r-real;
    else
        o.real = real-r;
    o.imaginary = imaginary;
    return o;
}
Complex Complex :: subComplex(Complex &c1)
{
    Complex temp;
    if(c1.real <= real)
        temp.real = this->real - c1.real;
    else
        temp.real = c1.real - this->real;
    if(c1.imaginary <= imaginary)
        temp.imaginary = this->imaginary - c1.imaginary;
    else
        temp.imaginary = c1.imaginary - this->imaginary;
    return temp;
}
Complex Complex :: mulComplex(double n)
{
    Complex o;
    o.real = real*n;
    o.imaginary = imaginary*n;
    return o;
}
Complex Complex :: mulComplex(Complex &c1)
{
    Complex temp;
    temp.real = (real*c1.real)-(imaginary*c1.imaginary);
    temp.imaginary = (real*c1.imaginary)+(imaginary*c1.real);
    return temp;
}

int main()
{

    return 0;
}
