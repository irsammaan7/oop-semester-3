#include <iostream>
#include<string>
using namespace std;


struct students
{
    string name;
    int age;
    unsigned long int CNIC;
    int roll;
    string city;
    string starsign;
};


int main()
{
    students r[3];
    for (int i=0;i<3;i++)
    {
        cout << "Enter your Name: ";
        getline(cin, r[i].name);

        cout << "Enter your Age: ";
        cin >> r[i].age;

        cin.ignore();

        cout << "Enter your CNIC: ";
        cin>>r[i].CNIC;

        cout << "Enter your RollNumber: ";
        cin >> r[i].roll;

        cin.ignore();

        cout << "Enter your City: ";
        getline(cin, r[i].city);

        cout << "Enter your BirthStar: ";
        getline(cin, r[i].starsign);
    }
    for (int i=0;i<3;i++)
    {
        cout << "Name: " << r[i].name << endl;
        cout << "Age: " << r[i].age << endl;
        cout << "CNIC: " << r[i].CNIC << endl;
        cout << "RollNumber: " <<  r[i].roll << endl;
        cout << "City: " <<r[i].city << endl;
        cout << "BirthStar: " << r[i].starsign << endl;
    }
    return 0;
}




