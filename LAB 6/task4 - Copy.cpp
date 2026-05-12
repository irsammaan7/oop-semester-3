#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int stdID;
    string stdName;
    string dept;

public:
    
    Student() 
    {
        stdID = 0;
        stdName = "Your Name";
        dept = "";
    }

    
    Student(int id, const string& name) : stdID(id), stdName(name), dept("") {}

    
    Student(int id, const string& name, const string& department) : stdID(id), stdName(name), dept(department) {}

    
    Student(const string& name, const string& department) : stdID(0), stdName(name), dept(department) {}

    void inputData() 
    {
        cout << "Enter Student ID: ";
        cin >> stdID;
        cin.ignore();
        cout << "Enter Student Name: ";
        getline(cin, stdName);
        cout << "Enter Department: ";
        getline(cin, dept);
    }

    void displayData() 
    {
        cout << "Student ID: " << stdID << endl;
        cout << "Student Name: " << stdName << endl;
        cout << "Department: " << dept << endl;
    }
};

int main() 
{
    
    Student p1;
    Student p2(12345, "John"); 
    Student p3(67890, "Alice", "Computer Science"); 

    p1.inputData();

    cout << "\nData for p1:" << endl;
    p1.displayData();
    cout << "\nData for p2:" << endl;
    p2.displayData();
    cout << "\nData for p3:" << endl;
    p3.displayData();

    return 0;
}
