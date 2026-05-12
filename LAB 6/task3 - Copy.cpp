#include <iostream>
#include <string>
using namespace std;
class Person 
{
    private:
        string name;
        int age;
        bool gender;
        string occupation;
        bool cooking;

    public:
    
    Person() 
    {
        name = "Your Name";
        age = 0;
        gender = true;
        occupation = "student";
        cooking = false;
    }

    void print() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Gender: " << (gender ? "Male" : "Female") << endl;
        cout << "Occupation: " << occupation << endl;
        cout << "Can Cook: " << (cooking ? "Yes" : "No") << endl;
    }
};

int main() 
{
    
    Person p1;
    cout << "Person 1:" << endl;
    p1.print();

    Person p2;
    p2.print();

    return 0;
}
