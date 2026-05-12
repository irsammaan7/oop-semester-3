/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 3
*/

#include "Fraction.cpp"

int main()
{
    Fraction F1(1, 2), F2(3, 4), F3 = F1+ F2;           //Sample output
    cout<<"F1: ";
    F1.displayFraction();
    cout<<"F2: ";
    F2.displayFraction();
    cout<<"Performing F1 + F2"<<endl;
    F3.displayFraction();
    cout<<"Performing F1 - F2"<<endl;
    Fraction F4 = F1 - F2;
    F4.displayFraction();
    cout<<"Performing F1 * F2"<<endl;
    Fraction F5 = F1 * F2;
    F5.displayFraction();
    cout<<"Performing F1 / F2"<<endl;
    Fraction F6 = F1 / F2;
    F6.displayFraction();
    cout<<"Performing F1 += F2"<<endl;
    F1 += F2;
    F1.displayFraction();
    cout<<"Performing F1 -= F2"<<endl;
    F1 -= F2;
    F1.displayFraction();
    cout<<"Performing F1 *= F2"<<endl;
    F1 *= F2;
    F1.displayFraction();
    cout<<"Performing F1 /= F2"<<endl;
    F1 /= F2;
    F1.displayFraction();
    cout<<"F1 == F2  :"<<(F1==F2)<<endl;
    cout<<"F1 != F2  :"<<(F1!=F2)<<endl;
    cout<<"F1 && F2  :"<<(F1&&F2)<<endl;
    cout<<"F1 || F2  :"<<(F1||F2)<<endl;
    return 0;
}