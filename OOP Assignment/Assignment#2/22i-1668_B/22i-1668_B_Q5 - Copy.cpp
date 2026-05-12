/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class Address
{
    int HouseNumber, street, ApartmentNumber, PostalCode;
    char *city, *state;

    public:
        Address(int h, int s, int p, char* c, char* st):HouseNumber(h),street(s), PostalCode(p), city(c), state(st){}
        Address(int h, int s, int a, int p, char* c, char* st):ApartmentNumber(a),HouseNumber(h),street(s), PostalCode(p), city(c), state(st){}
        void print()
        {
            cout<<"Street: "<<street<<endl;
            cout<<"City: "<<city<<", State: "<<state<<", Postal Code: "<<PostalCode<<endl;
        }
        bool compareTo(Address a1)
        {
            if(PostalCode > a1.PostalCode)          //Checking for the greater value
                return 1;
            return 0;
        }
};

int main()
{
    char *a, *b;
    a = new char[100];
    b = new char[100];
    cin.getline(a, 100);
    cin.getline(b, 100);
    Address A1(1534, 1, 60000, a, b);
    Address A2(1534, 1, 6000, a, b);
    A1.print();
    cout<<A1.compareTo(A2)<<endl;
    return 0;
}