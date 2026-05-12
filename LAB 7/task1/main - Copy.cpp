#include "employees.cpp"

#include<iostream>

using namespace std;

int main() {
    Employee emp1, emp2, emp3;

    emp1.setName("John Doe");
    emp1.setIdNumber(101);
    emp1.setDepartment("HR");
    emp1.setPosition("Manager");

    emp2.setName("Alice Smith");
    emp2.setIdNumber(102);
    emp2.setDepartment("Sales");
    emp2.setPosition("Associate");

    emp3.setName("Bob Johnson");
    emp3.setIdNumber(103);
    emp3.setDepartment("IT");
    emp3.setPosition("Developer");

    cout << "Employee 1 Details:" << endl;
    cout << "Name: " << emp1.getName() << endl;
    cout << "ID Number: " << emp1.getIdNumber() << endl;
    cout << "Department: " << emp1.getDepartment() << endl;
    cout << "Position: " << emp1.getPosition() << endl;

    cout << "\nEmployee 2 Details:" << endl;
    cout << "Name: " << emp2.getName() << endl;
    cout << "ID Number: " << emp2.getIdNumber() << endl;
    cout << "Department: " << emp2.getDepartment() << endl;
    cout << "Position: " << emp2.getPosition() << endl;

    cout << "\nEmployee 3 Details:" << endl;
    cout << "Name: " << emp3.getName() << endl;
    cout << "ID Number: " << emp3.getIdNumber() << endl;
    cout << "Department: " << emp3.getDepartment() << endl;
    cout << "Position: " << emp3.getPosition() << endl;

    return 0;
}
