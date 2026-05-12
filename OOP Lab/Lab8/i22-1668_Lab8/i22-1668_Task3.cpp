#include <iostream>
#include "i22-1668_Task3.h"

using namespace std;

Complex addComplex(Complex &c1,Complex &c2);
Complex subComplex(Complex &c1, Complex &c2);
Complex mulComplex(Complex &c1, Complex &c2);

Complex :: Complex():real(0), imaginary(0){}
Complex :: Complex(double r, double i):real(r), imaginary(i){}
Complex :: Complex(Complex &copy)
{
    this->real = copy.real;
    this->imaginary = copy.imaginary;
}
void Complex :: setReal(double r)
{
    real = r;
}
double Complex :: getReal()
{
    return real;
}
void Complex :: setImaginary(double i)
{
    imaginary = i;
}
double Complex :: getImaginary()
{
    return imaginary;
}

Complex addComplex(Complex &c1,Complex &c2)
{
    Complex temp;
    temp.imaginary = c1.imaginary + c2.imaginary;
    temp.real = c1.real + c2.real;
    return temp;
}
Complex subComplex(Complex &c1, Complex &c2)
{
    Complex temp;
    temp.imaginary = c1.imaginary - c2.imaginary;
    temp.real = c1.real - c2.real;

    return temp;
}
Complex mulComplex(Complex &c1, Complex &c2)
{
    Complex temp;
    temp.real = (c1.real*c2.real) - (c1.imaginary*c2.imaginary);
    temp.imaginary = (c1.real*c2.imaginary) + (c1.imaginary*c2.real);
    return temp;
}

int main()
{
    Complex C1, C3;
    C1.setReal(10);
    C1.setImaginary(5);
    cout<<C1.getReal()<<endl;
    cout<<C1.getImaginary()<<endl;
    Complex C2 = C1;
    cout<<C3.getReal()<<endl;
    cout<<C3.getImaginary()<<endl;
    C3 = addComplex(C1, C2);
    cout<<C3.getImaginary()<<endl;
    cout<<C3.getReal()<<endl;
    C3 = subComplex(C1, C2);
    cout<<C3.getImaginary()<<endl;
    cout<<C3.getReal()<<endl;
    C3 = mulComplex(C1, C2);
    cout<<C3.getImaginary()<<endl;
    cout<<C3.getReal()<<endl;
    return 0;
}