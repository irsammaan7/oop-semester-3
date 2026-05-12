/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class employee
{
    char *name;
    double salary;

    public:
        employee(char* n, double s):name(n), salary(s){}        //Initializing in constructor
        ~employee()
        {
            delete name;
            name = 0;
        }
        char* getName()
        {
            return name;
        }
        double getSalary()
        {
            return salary;
        }
};

int main()
{
    double salary;
    char *name = new char[50];                  
    cout<<"Creating a new employee:- "<<endl;           //Displaying required output
    cout<<"Please type the name:"<<endl;
    cin.getline(name, 50);
    cout<<"Please specify the salary: ";
    cin>>salary;
    if(salary<=0)
    {
        cout<<"Invalid number entered!!"<<endl;
        return 10;
    }
    employee E1(name, salary);
    cout<<"New employee has been created."<<endl;
    cout<<"Name of employee: "<<E1.getName()<<endl;
    cout<<"Salary: "<<E1.getSalary()<<endl;
    cout<<"Thank you for testing Class Employee."<<endl;
    delete name;
    name = 0;
    return 0;
}