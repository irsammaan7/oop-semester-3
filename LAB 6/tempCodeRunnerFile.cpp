#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string Name;
    int Age;
    bool Gender;
    string Occupation;
    bool Cook;

public:
    // Getter and Setter for Name
    string getName() {
        return Name;
    }

    void setName(string name) {
        Name = name;
    }

    // Getter and Setter for Age
    int getAge() {
        return Age;
    }

    void setAge(int age) {
        Age = age;
    }

    // Getter for Gender
    bool isMale() {
        return Gender;
    }

    // Getter for Female
    bool isFemale() {
        return !Gender;
    }

    // Getter and Setter for Occupation
    string getOccupation() {
        return Occupation;
    }

    void setOccupation(string occupation) {
        Occupation = occupation;
    }

    // Getter for Cook
    bool canCook() {
        return Cook;
    }
};

int main() {
    Person p1, p2;

    // Input values for p1
    string name1, occupation1;
    int age1;
    bool gender1, cook1;

    cout << "Enter details for person 1:" << endl;
    cout << "Name: ";
    cin >> name1;
    p1.setName(name1);

    cout << "Age: ";
    cin >> age1;
    p1.setAge(age1);

    cout << "Gender (1 for male, 0 for female): ";
    cin >> gender1;
    p1.setGender(gender1);

    cout << "Occupation: ";
    cin >> occupation1;
    p1.setOccupation(occupation1);

    cout << "Can Cook (1 for yes, 0 for no): ";
    cin >> cook1;
    p1.setCook(cook1);

    // Display details for p1
    cout << "Details for person 1:" << endl;
    cout << "Name: " << p1.getName() << endl;
    cout << "Age: " << p1.getAge() << endl;
    cout << "Gender: " << (p1.isMale() ? "Male" : "Female") << endl;
    cout << "Occupation: " << p1.getOccupation() << endl;
    cout << "Can Cook: " << (p1.canCook() ? "Yes" : "No") << endl;


    string name2, occupation2;
    int age2;
    bool gender2, cook2;

    cout << "Enter details for person 2:" << endl;
    cout << "Name: ";
    cin >> name2;
    p2.setName(name2);

    cout << "Age: ";
    cin >> age2;
    p2.setAge(age2);

    cout << "Gender (1 for male, 0 for female): ";
    cin >> gender2;
    p2.setGender(gender2);

    cout << "Occupation: ";
    cin >> occupation2;
    p2.setOccupation(occupation2);

    cout << "Can Cook (1 for yes, 0 for no): ";
    cin >> cook2;
    p2.setCook(cook2);

    // Display details for p2
    cout << "Details for person 2:" << endl;
    cout << "Name: " << p2.getName() << endl;
    cout << "Age: " << p2.getAge() << endl;
    cout << "Gender: " << (p2.isMale() ? "Male" : "Female") << endl;
    cout << "Occupation: " << p2.getOccupation() << endl;
    cout << "Can Cook: " << (p2.canCook() ? "Yes" : "No") << endl;
    

    return 0;
}
