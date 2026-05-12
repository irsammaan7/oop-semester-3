#include <iostream>
#include <string>

using namespace std;

class Student 
{
private:
    string name;
    int rollNumber;
    char grade;

public:
    Student(const string& n, int rn, char g) : name(n), rollNumber(rn), grade(g) {}

    void displayInfo() 
    {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() 
{
    Student student("John Doe", 12345, 'A');

    student.displayInfo();

    return 0;
}
