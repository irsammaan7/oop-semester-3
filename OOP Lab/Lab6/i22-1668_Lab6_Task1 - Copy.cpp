#include <iostream>
#include <string>

using namespace std;

class student
{
    private:
        string rollNo, name;
        int age;
        double CGPA;
    public:
        void setrollNo(string r)
        {    
            rollNo = r;
        }
        string getrollNo()
        {
            return rollNo;
        }

        void setname(string n)
        {
            name = n;
        }
        string getname()
        {
            return name;
        }

        void setage(int a)
        {
            age = a;
        }
        int getage()
        {
            return age;
        }

        void setCGPA(double g)
        {
            CGPA = g;
        }
        double getCGPA()
        {
            return CGPA;
        }


        student()
        {
            cout<<"Default Constructor..."<<endl;
        }
        student(string r)
        {
            rollNo = r;
        }
        student(string r, string s)
        {
            rollNo = r;
            name = s;
        }
        student(string r, string s, int a)
        {
            rollNo = r;
            name = s;
            age = a;
        }
        student(string r, string s, int a, double G)
        {
            rollNo = r;
            name = s;
            age = a;
            CGPA = G;
        }
        ~student()
        {
            cout<<"Destroyed"<<endl;
        }
};

int main()
{
    student s;
    s.setrollNo("22i-1668");
    s.setname("Muhammad Azan");
    s.setage(20);
    s.setCGPA(3.8);
    
    cout<<"Roll No: "<<s.getrollNo()<<endl;
    cout<<"Name: "<<s.getname()<<endl;
    cout<<"Age: "<<s.getage()<<endl;
    cout<<"CGPA: "<<s.getCGPA()<<endl;
    return 0;
}