/*
 * Complex.h
 *
 *  Created on: Mar 18, 2023
 *      Author: i22-1668
 */

#ifndef COMPLEX_H_
#define COMPLEX_H_

class Complex
{
    double real, imaginary;

    public:
        Complex();
        Complex(double r,double i);
        Complex(Complex & copy);
        void setReal(double temp);
        double getReal();
        void setImaginary(double temp);
        double getImaginary();
        Complex addComplex(double r);
        Complex addComplex(Complex &c1);
        Complex subComplex(double r);
        Complex subComplex(Complex &c1);
        Complex mulComplex(double n);
        Complex mulComplex(Complex &c1);
};
#endif /* COMPLEX_H_ */
