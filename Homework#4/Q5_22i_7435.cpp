#include <iostream>

using namespace std;

class BankAccount 
{
private:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNum, double initialBalance) : accountNumber(accNum), balance(initialBalance) {}

    void deposit(double amount) 
    {
        if (amount > 0) 
        {
            balance += amount;
            cout << "Deposited $" << amount << " into account #" << accountNumber << endl;
        } 
        else 
        {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) 
    {
        if (amount > 0 && amount <= balance) 
        {
            balance -= amount;
            cout << "Withdrawn $" << amount << " from account #" << accountNumber << endl;
        } 
        else 
        {
            cout << "Invalid withdrawal amount or insufficient balance." << endl;
        }
    }

    double getBalance() const 
    {
        return balance;
    }
};

int main() 
{
    BankAccount account(12345, 1000.0);

    cout << "Initial Balance: $" << account.getBalance() << endl;

    account.deposit(500.0);
    cout << "New Balance after deposit: $" << account.getBalance() << endl;

    account.withdraw(200.0);
    cout << "New Balance after withdrawal: $" << account.getBalance() << endl;

    account.withdraw(1500.0);
    cout << "New Balance after withdrawal: $" << account.getBalance() << endl;

    return 0;
}
