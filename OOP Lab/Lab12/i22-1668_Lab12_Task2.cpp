#include "i22-1668_Lab12_Task2.h"

void Employee :: setName(string n)
{
    name = n;
}
void Employee :: setID(int n)
{
    empID = n;
}
string Employee ::getName()
{
    return name;
}
int Employee ::getID()
{
    return empID;
}

HourlyEmployee :: HourlyEmployee(string n, int i, int h)
{
    setName(n);
    setID(i);
    hourlyIncome = h;
}
float HourlyEmployee :: calculate_the_hourly_income(float h)
{
    float temp;
    temp = 150 * h;
    return temp;
}

PermanentEmployee :: PermanentEmployee(string n, int i, int h)
{
    setName(n);
    setID(i);
    hourlyIncome = h;
}
float PermanentEmployee :: calculate_the_hourly_income()
{
    float temp;
    temp = 150 * 240;
    return temp;
}

int main()
{
    float temp;
    HourlyEmployee H1("Azan", 123, 150);
    PermanentEmployee P1("Ali", 124, 150);
    cout<<"Hourly employee:-"<<endl;
    cout<<"Name: "<<H1.getName()<<endl;
    cout<<"ID: "<<H1.getID()<<endl;
    cout<<"Enter the number of hours worked: ";
    cin>>temp;
    cout<<"Total income: "<<H1.calculate_the_hourly_income(temp)<<endl<<endl;
    cout<<"Permanent Employee:-"<<endl;
    cout<<"Name: "<<P1.getName()<<endl;
    cout<<"ID: "<<P1.getID()<<endl;
    cout<<"Total income: "<<P1.calculate_the_hourly_income()<<endl<<endl;
    return 0;
}