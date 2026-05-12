#include <iostream>

using namespace std;

struct Employee 
{
    string name;
    int employeeID;
    float salary;
};

void displayEmployees(Employee employees[], int n) 
{
    cout << "Employee Records:\n";
    for (int i = 0; i < n; i++) 
    {
        cout << "Employee " << i + 1 << ":\n";
        cout << "Name: " << employees[i].name << endl;
        cout << "Employee ID: " << employees[i].employeeID << endl;
        cout << "Salary: " << employees[i].salary << endl;
    }
}

int main() 
{
    int n;
    cout << "Enter the number of employees: ";
    cin >> n;

    Employee *employees = new Employee[n]; 

    for (int i = 0; i < n; i++) 
    {
        cout << "Enter details of employee " << i + 1 << ":\n";
        cout << "Name: ";
        cin >> employees[i].name;
        cout << "Employee ID: ";
        cin >> employees[i].employeeID;
        cout << "Salary: ";
        cin >> employees[i].salary;
    }

    displayEmployees(employees, n);


    delete[] employees;

    return 0;
}
