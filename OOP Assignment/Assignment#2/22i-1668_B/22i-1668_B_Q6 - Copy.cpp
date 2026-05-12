/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class Account
{
    float balance;

    public:
        Account():balance(0){}
        void deposit(float temp)
        {
            balance += temp;
        }
        bool withdraw(float temp)
        {
            if(balance>=temp)               //Statements for withdrawing money
                balance -= temp;
            else
            {
                cout<<"Not enough ammount in account!"<<endl;
                balance -= 5;
                return 0;
            }
            return 1;
        }
        float inquire()
        {
            return balance;
        }
        

};

int main()
{
    Account a;
    cout<<a.inquire()<<endl;
    a.deposit(10000);
    cout<<a.inquire()<<endl;
    a.withdraw(5000);
    cout<<a.inquire()<<endl;
}