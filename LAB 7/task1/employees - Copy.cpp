#include "employees.h"
#include <iostream>
Employee::Employee() 
{
    name = "";
    idNumber = 0;
    department = "";
    position = "";
}

void Employee::setName(const string& n) {
    name = n;
}

void Employee::setIdNumber(int id) {
    idNumber = id;
}

void Employee::setDepartment(const string& dept) {
    department = dept;
}

void Employee::setPosition(const string& pos) {
    position = pos;
}

string Employee::getName() const {
    return name;
}

int Employee::getIdNumber() const {
    return idNumber;
}

string Employee::getDepartment() const {
    return department;
}

string Employee::getPosition() const {
    return position;
}
