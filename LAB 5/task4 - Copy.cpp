#include <iostream>
#include <string>

using namespace std;


struct Employee 
{
    int ID;
    string name;
    float salary;
};


void inputEmployee(Employee* empPtr) 
{
    cout << "Enter Employee ID: ";
    cin >> empPtr->ID;
    
    cin.ignore(); 

    cout << "Enter Employee Name: ";
    getline(cin, empPtr->name);

    cout << "Enter Employee Salary: ";
    cin >> empPtr->salary;
}


void displayEmployee(const Employee* empPtr) 
{
    cout << "Employee ID: " << empPtr->ID << endl;
    cout << "Employee Name: " << empPtr->name << endl;
    cout << "Employee Salary: " << empPtr->salary << endl;
}

int main() 
{
    Employee emp;
    Employee* empPtr = &emp;    
    inputEmployee(empPtr);
    cout<<endl;
    cout << "Employee Information:" << endl;
    displayEmployee(empPtr);

    return 0;
}
