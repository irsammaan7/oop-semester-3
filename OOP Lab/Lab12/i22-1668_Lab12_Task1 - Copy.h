#ifndef _I22_1668_LAB12_TASK1_H_
#define _I22_1668_LAB12_TASK1_H_

class BankAccount
{
    private:
        int accountID;
        float balance;
    public:
        float balanceInquiry();
        void setID(int);
        int getID();
        void setBalance(float);
};
class CurrentAccount: public BankAccount
{
    public:
        CurrentAccount(int=0, float=0);
        void amountWithdrawn(float amount);
        void amountDeposit(float);
};
class SavingsAccount: public BankAccount
{
    public:
        SavingsAccount(int=0, float=0);
        void amountWithdrawn(float amount);
        void amountDeposit(float);
};

#endif /*_I22_1668_LAB12_TASK1_H_*/