#include <iostream>
#include <string>

using namespace std;

class Person 
{
private:
    string name;
    int age;

public:
    Person(const string& n, int a) : name(n), age(a) {}

    Person(const string& n) : name(n), age(0) {}

    void displayInfo() 
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    ~Person() 
    {
        cout << "Person object for " << name << " is destroyed." << endl;
    }
};

int main() 
{
    Person person1("John", 30);
    person1.displayInfo();

    Person person2("Alice");
    person2.displayInfo();

    return 0;
}
