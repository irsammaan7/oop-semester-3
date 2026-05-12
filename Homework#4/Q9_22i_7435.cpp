#include <iostream>
#include <string>

using namespace std;

class Employee 
{
private:
    string name;
    int employeeID;
    double salary;

public:
    Employee(const string& empName, int empID, double empSalary) : name(empName), employeeID(empID), salary(empSalary) {}

    void giveRaise(double raiseAmount) 
    {
        if (raiseAmount > 0) 
        {
            salary += raiseAmount;
            cout << "Salary raised by $" << raiseAmount << " for employee ID " << employeeID << endl;
        } 
        else 
        {
            cout << "Invalid raise amount." << endl;
        }
    }

    void displayInfo() 
    {
        cout << "Employee Name: " << name << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: $" << salary << endl;
    }
};

int main() 
{
    Employee employee("John Doe", 12345, 50000.0);

    employee.displayInfo();

    employee.giveRaise(5000.0);

    employee.displayInfo();

    return 0;
}
