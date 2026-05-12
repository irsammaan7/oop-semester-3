#include<iostream>
#include<iomanip>

using namespace std;

class person
{
    public:
    string name;
    int age;
    bool gender;
    string job;
    bool cook;

};

int main()
{
    person p1,p2;
    cout<<"enter 1st person's information: ";
    cin>>p1.name>>p1.age>>p1.gender>>p1.job>>p1.cook;
    cout<<"enter 2nd person's information: ";
    cin>>p2.name>>p2.age>>p2.gender>>p2.job>>p2.cook;
    
    cout<<"Person 1: "<<endl<<p1.name<<endl<<p1.age<<endl<<p1.gender<<endl<<p1.job<<endl<<p1.cook<<endl;
    cout<<"Person 2: "<<endl<<p2.name<<endl<<p2.age<<endl<<p2.gender<<endl<<p2.job<<endl<<p2.cook<<endl;

    return 0;
}