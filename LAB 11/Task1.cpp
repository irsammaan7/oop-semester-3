#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    int age;
    float salary;

public:
    // Constructor
    Employee(string n, int a, float s) : name(n), age(a), salary(s) {}

    // Getter methods
    string getName() const { return name; }
    int getAge() const { return age; }
    float getSalary() const { return salary; }

    // Setter methods
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setSalary(float s) { salary = s; }

    // Overloaded output operator
    friend ostream& operator<<(ostream& os, const Employee& emp);

    // Overloaded conversion to integer operator
    operator int() const {
        // Convert the employee's salary to half as an integer
        return static_cast<int>(salary / 2);
    }
};

// Overloaded output operator implementation
ostream& operator<<(ostream& os, const Employee& emp) {
    os << "Employee(name=" << emp.name << ", age=" << emp.age << ", salary=" << emp.salary << ")";
    return os;
}

class Person {
private:
    string name;
    int age;

public:
    // Constructor
    Person(string n, int a) : name(n), age(a) {}

    // Getter methods
    string getName() const { return name; }
    int getAge() const { return age; }

    // Setter methods
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }

    // Conversion from Employee to Person using assignment operator
    Person& operator=(const Employee& emp) {
        this->setName(emp.getName());
        this->setAge(emp.getAge());
        return *this;
    }

    // Overloaded output operator
    friend ostream& operator<<(ostream& os, const Person& person);
};

// Overloaded output operator implementation for Person
ostream& operator<<(ostream& os, const Person& person) {
    os << "Person(name=" << person.name << ", age=" << person.age << ")";
    return os;
}

int main() {
    // Creating an Employee object
    Employee emp("John", 30, 50000.0);

    // Displaying the employee object
    cout << "Employee Object:" << endl;
    cout << emp << endl;

    // Converting the employee object to an integer (half of the salary)
    int salaryHalf = static_cast<int>(emp);
    cout << "Half of the employee's salary as an integer: " << salaryHalf << endl;

    // Converting an Employee object to a Person object
    Person person("Default", 0);
    person = emp;
    cout << "\nConverted Person Object:" << endl;
    cout << person << endl;

    return 0;
}