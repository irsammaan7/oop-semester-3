/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#ifndef FRACTION_H_
#define FRACTION_H_

int findGCD(int, int);

class Fraction
{
    int numer, denom;

    public:
        Fraction();
        Fraction(int);
        Fraction(int, int);
        Fraction operator+(int);
        Fraction operator+(Fraction &obj);
        void operator++();
        Fraction operator-(int);
        Fraction operator-(Fraction &obj);
        void operator--();
        Fraction operator*(int);
        Fraction operator*(Fraction &obj);
        Fraction operator/(int);
        Fraction operator/(Fraction &obj);
        void operator*=(int);
        void operator*=(Fraction &obj);
        void operator/=(int);
        void operator/=(Fraction &obj);
        void operator+=(int);
        void operator+=(Fraction &obj);
        void operator-=(int);
        void operator-=(Fraction &obj);
        bool operator>(int);
        bool operator>(Fraction &obj);
        bool operator<(int);
        bool operator<(Fraction &obj);
        bool operator>=(int);
        bool operator>=(Fraction &obj);
        bool operator<=(int);
        bool operator<=(Fraction &obj);
        void operator=(Fraction &obj);
        bool operator==(Fraction &obj);
        bool operator!=(Fraction &obj);
        bool operator&&(int);
        bool operator&&(Fraction &obj);
        bool operator||(int);
        bool operator||(Fraction &obj);
        Fraction operator&(int);
        Fraction operator&(Fraction &obj);
        void copy(const Fraction &obj);
        int getNumerator();
        int getDenominator();
        void displayFraction();
};

#endif /*FRACTION_H_*/