#include <iostream>
#include <string>

using namespace std;

struct BankAccount 
{
    int accountNumber;
    string accountHolderName;
    double balance;
};

void deposit(BankAccount& account, double amount) 
{
    if (amount > 0) 
    {
        account.balance += amount;
        cout << "Deposited $" << amount << " into account " << account.accountNumber << endl;
    } 
    else 
    {
        cout << "Invalid deposit amount." << endl;
    }
}

void withdraw(BankAccount& account, double amount) 
{
    if (amount > 0 && amount <= account.balance) 
    {
        account.balance -= amount;
        cout << "Withdrawn $" << amount << " from account " << account.accountNumber << endl;
    } 
    else 
    {
        cout << "Invalid withdrawal amount or insufficient balance." << endl;
    }
}

void displayAccount(const BankAccount& account) 
{
    cout << "Account Number: " << account.accountNumber << endl;
    cout << "Account Holder: " << account.accountHolderName << endl;
    cout << "Balance: $" << account.balance << endl;
}

int main() 
{
    BankAccount myAccount;
    myAccount.accountNumber = 12345;
    myAccount.accountHolderName = "John Doe";
    myAccount.balance = 1000.0;

    cout << "Welcome, " << myAccount.accountHolderName << "!\n";

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Display Account\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        {
            case 1:
                double depositAmount;
                cout << "Enter deposit amount: $";
                cin >> depositAmount;
                deposit(myAccount, depositAmount);
                break;
            case 2:
                double withdrawAmount;
                cout << "Enter withdrawal amount: $";
                cin >> withdrawAmount;
                withdraw(myAccount, withdrawAmount);
                break;
            case 3:
                displayAccount(myAccount);
                break;
            case 4:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
