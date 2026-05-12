/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class Student
{
    char *rollNo, *name, *Courses_Name[5], Courses_Grades[5], *Degree, *DOB;
    int batch, Courses_Code[5];
    float CGPA;

    public:
        Student()
        {
            batch = CGPA = 0;
            rollNo = new char[20];
            name = new char[50];
            Degree = new char[25];
            DOB = new char[30];
            for(int i=0; i<5; i++)
            {
                *(Courses_Name+i) = new char[20];
                *(Courses_Grades+i) = 0;
                *(Courses_Code+i) = 0;
            }
        }
        Student(float gpa, int b, int cc[], char *rn, char *n, char *cn, char *cg, char *deg, char* dob)
        {
            CGPA = gpa;
            batch = b;
            rollNo = rn;
            name = n;
            Degree = deg;
            DOB = dob;
            for(int i=0; i<4; i++)
            {
                *(Courses_Code+i) = *(cc+i);
                *(Courses_Name+i) = (cn + i);
                *(Courses_Grades) = *(cg+i);
            }
        }
        void setValues()            //Function to set values
        {
            cout<<"Enter your Roll No: ";
            cin.getline(rollNo, 20);
            cout<<"Enter your Name: ";
            cin.getline(name, 50);
            cout<<"Enter your Degree: ";
            cin.getline(Degree, 25);
            cout<<"Enter your date of birth: ";
            cin.getline(DOB, 30);
            cout<<"Enter your batch: ";
            cin>>batch;
            cin.ignore();
            cout<<"Enter your CGPA: ";
            cin>>CGPA;
            cin.ignore();
            cout<<"Enter the name of your courses: ";
            for(int i=0; i<5; i++)
            {
                cin.getline(*(Courses_Name+i), 20);
            }
            cout<<"Enter Your Grades: ";
            for(int i=0; i<5; i++)
            {
                cin>>*(Courses_Grades+i);
                cin.ignore();
            }
            cout<<"Enter your course codes:";
            for(int i=0; i<5; i++)
            {
                cin>>*(Courses_Code+i);
                cin.ignore();
            }
        }
        void setBatch(int n)        //Modifier Functions
        {
            batch = n;
        }
        void setCGPA(float c)
        {
            CGPA = c;
        }
        void setRollNo(char *ch)
        {
            rollNo = ch;
        }
        void setName(char *na)
        {
            name = na;
        }
        void setDegree(char *d)
        {
            Degree = d;
        }
        void setDOB(char *d)
        {
            DOB = d;
        }
        void setCourseName(char *ch[])
        {
            for(int i=0; i<5; i++)
                *(Courses_Name+i) = *(ch+i);
        }
        void setCourseCode(int c[])
        {
            for(int i=0; i<5; i++)
                *(Courses_Code+i) = *(c+i);
        }
        void setCourseGrade(int g[])
        {
            for(int i=0; i<5; i++)
                *(Courses_Grades) = *(g+i);
        }
        void display()      //To display the data
        {   
            cout<<"Name: "<<name<<endl;
            cout<<"Roll No: "<<rollNo<<endl;
            cout<<"Degree: "<<Degree<<endl;
            cout<<"Batch: "<<batch<<endl;
            cout<<"Date Of Birth: "<<DOB<<endl;
            cout<<"CGPA: "<<CGPA<<endl<<endl;
            for(int i=0; i<5; i++)
                cout<<"Course "<<i+1<<" Name: "<<*(Courses_Name+i)<<endl;
            cout<<endl;
            for(int i=0; i<5; i++)
                cout<<"Course "<<i+1<<" Code: "<<*(Courses_Code+i)<<endl;
            cout<<endl;
            for(int i=0; i<5; i++)
                cout<<"Course "<<i+1<<" Grade: "<<*(Courses_Grades+i)<<endl;
        }
        void studentDemo()
        {
            setValues();
            display();
        }
        
        ~Student()
        {
            delete rollNo;
            rollNo = 0;
            delete name;
            name = 0;
            delete Degree;
            Degree = 0;
            delete DOB;
            DOB = 0;
            for(int i=0; i<4; i++)
            {
                delete (Courses_Name+i);
                *(Courses_Name+i) = NULL;
            }
        }

};

int main()
{
    Student s1;
    s1.studentDemo();
}