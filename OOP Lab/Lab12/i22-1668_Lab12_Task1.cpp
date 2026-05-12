#include <iostream>
#include "i22-1668_Lab12_Task1.h"

using namespace std;

float BankAccount :: balanceInquiry()
{
    return balance;
}
void BankAccount :: setID(int id)
{
    accountID = id;
}
int BankAccount :: getID()
{
    return accountID;
}
void BankAccount :: setBalance(float bal)
{
    balance = bal;
}
CurrentAccount :: CurrentAccount(int acc, float mon)
{
    setID(acc);
    setBalance(mon);
}
void CurrentAccount :: amountWithdrawn(float amount)
{
    if((balanceInquiry()-amount) >= 5000)
    {
        float balance = balanceInquiry();
        balance -= amount;
        setBalance(balance);
    }
    else
        cout<<"Can not withdraw the money!"<<endl;
}
void CurrentAccount :: amountDeposit(float amount)
{
    setBalance(balanceInquiry()+amount);
}
SavingsAccount :: SavingsAccount(int acc, float mon)
{
    setID(acc);
    setBalance(mon);
}
void SavingsAccount :: amountWithdrawn(float amount)
{
    if((balanceInquiry()-amount) >= 10000)
    {
        float balance = balanceInquiry();
        balance -= amount;
        setBalance(balance);
    }
    else
        cout<<"Can not withdraw the money!"<<endl;
}
void SavingsAccount :: amountDeposit(float amount)
{
    setBalance(balanceInquiry()+amount);
}

int main()
{
    CurrentAccount C1(1, 10000);
    SavingsAccount S1(2, 15000);
    cout<<"Starting balance in current account: "<<C1.balanceInquiry()<<endl;
    cout<<"Starting balance in savings account: "<<S1.balanceInquiry()<<endl<<endl;
    cout<<"Depositing 1000 in current and 2000 in saving account:"<<endl;
    C1.amountDeposit(1000);
    S1.amountDeposit(2000);
    cout<<"New balance in current account: "<<C1.balanceInquiry()<<endl;
    cout<<"New balance in savings account: "<<S1.balanceInquiry()<<endl<<endl;
    cout<<"Withdrawing 6000 from current and 7000 from savings account: "<<endl;
    C1.amountWithdrawn(6000);
    S1.amountWithdrawn(7000);
    cout<<"New balance in current account: "<<C1.balanceInquiry()<<endl;
    cout<<"New balance in savings account: "<<S1.balanceInquiry()<<endl<<endl;
    cout<<"Withdrawing 1000 more from both accounts: "<<endl;
    C1.amountWithdrawn(1000);
    S1.amountWithdrawn(1000);
    return 0;
}