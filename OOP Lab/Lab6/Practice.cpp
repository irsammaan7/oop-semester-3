#include <iostream>
#include <string>

using namespace std;

class student
{
    public:
        string name;
        int age;
        string gender;

        student()
        {
            cout<<"Default Constructor..."<<endl;
        }
        student(string s)
        {
            name = s;
        }
        student(string s, int a)
        {
            name = s;
            age = a;
        }
        student(string s, int a, string g)
        {
            name = s;
            age = a;
            gender = g;
        }
        ~student()
        {
            cout<<"BOOM! Destroyed"<<endl;
        }
};

int main()
{
    student s1;
    student s2("Sara");
    student s3("Sana",20);
    student s4("Ali",21, "Male");
}