/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class Employee2
{
    char* name = new char[100];
    float wage, hours, extra;

    public:
        float wageCalculator()                  //Calculating wage and diaplaying output
        {
            cout<<"Please enter emplyee's name: ";
            cin.getline(name, 100);
            cout<<"Please enter hourly wage: ";
            cin>>wage;
            if(wage<0)
            {
                cout<<"You entered an invalid wage!"<<endl;
            }
            cout<<"Please enter hours worked: ";
            cin>>hours;
            
            float totalWage = 0;

            if(hours>=0 && hours <= 40)
                totalWage = hours*wage;
            else if(hours > 40)
                totalWage = hours*((wage)+(wage*.5));

            cout<<"Paycheck for employee "<<name<<endl<<endl;
            cout<<"Hours worked: "<<hours<<endl;
            cout<<"Hourly wage: "<<wage<<endl;
            if(hours>40)
                cout<<"Overtime hourly wage: "<<((wage)+(wage*.5))<<endl<<endl;
            else
                cout<<endl;
            cout<<"Total payment: "<<totalWage<<endl;
            return wage;
        }
};

int main()
{
    Employee2 E1;
    cout<<E1.wageCalculator()<<endl;
    return 0;
}