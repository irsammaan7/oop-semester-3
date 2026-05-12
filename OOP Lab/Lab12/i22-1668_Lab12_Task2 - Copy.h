#ifndef _I22_1668_LAB12_TASK2_H_
#define _I22_1668_LAB12_TASK2_H_

#include <iostream>
#include <string>

using namespace std;

class Employee
{
    string name;
    int empID;
    public:
        void setName(string);
        void setID(int);
        string getName();
        int getID();
};
class HourlyEmployee: public Employee
{
    float hourlyIncome;
    public:
        HourlyEmployee(string, int, int);
        float calculate_the_hourly_income(float);
};
class PermanentEmployee: public Employee
{
    float hourlyIncome;
    public:
        PermanentEmployee(string, int, int);
        float calculate_the_hourly_income();
};

#endif /*_I22_1668_LAB12_TASK2_H_*/