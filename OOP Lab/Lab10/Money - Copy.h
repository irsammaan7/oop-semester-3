#ifndef MONEY_H_
#define MONEY_H_
#include <iostream>
using namespace std;

class Money
{
    int dollar, cents;

    public:
        Money();
        Money(const Money &m1);
        Money(int, int);
        Money operator+(const Money &obj);
        const Money operator-(const Money &obj);
        void operator=(const Money &obj);
        void operator++();
        void operator++(int);
        void operator--();
        void operator--(int);
        void operator*=(const Money &right);
        bool operator!=(const Money &right);
        bool operator>(const Money &right);
        friend ostream& operator<<(ostream &os,Money& right);
        friend istream& operator>>(istream & in,Money& right);
        ~Money();
};

#endif /* MONEY_H_ */