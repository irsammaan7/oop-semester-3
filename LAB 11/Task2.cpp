#include <iostream>
#include <string>

using namespace std;

class Employee {
private:
    string name;
    int basicPay;
    int medicalAllowance;
    int houseRent;
    float totalPay;

public:
    // Constructor overloading
    Employee(string n, int bp, int ma, int hr) : name(n), basicPay(bp), medicalAllowance(ma), houseRent(hr) {
        calculateTotalPay();
    }

    // Getter methods
    string getName() const { return name; }
    float getTotalPay() const { return totalPay; }

    // Operator overloading for adding the names of two employees
    Employee operator+(const Employee& emp) {
        Employee result = *this;
        result.name += emp.name;
        return result;
    }

    // Operator overloading for calculating total salary
    Employee operator+(const float& bonus) {
        Employee result = *this;
        result.totalPay += bonus;
        return result;
    }

    // Comparison operator overloading
    bool operator==(const Employee& emp) const {
        return this->totalPay == emp.totalPay;
    }

    // Logical operator overloading
    bool operator!=(const Employee& emp) const {
        return this->totalPay != emp.totalPay;
    }

    bool operator>(const Employee& emp) const {
        return this->totalPay > emp.totalPay;
    }

    bool operator<(const Employee& emp) const {
        return this->totalPay < emp.totalPay;
    }

    // Pre-increment operator overloading
    Employee& operator++() {
        ++basicPay;
        calculateTotalPay();
        return *this;
    }

    // Post-increment operator overloading
    Employee operator++(int) {
        Employee temp = *this;
        ++basicPay;
        calculateTotalPay();
        return temp;
    }

    // Pre-decrement operator overloading
    Employee& operator--() {
        --basicPay;
        calculateTotalPay();
        return *this;
    }

    // Post-decrement operator overloading
    Employee operator--(int) {
        Employee temp = *this;
        --basicPay;
        calculateTotalPay();
        return temp;
    }

    // Extraction operator overloading
    friend ostream& operator<<(ostream& os, const Employee& emp);

private:
    void calculateTotalPay() {
        totalPay = basicPay + (basicPay * medicalAllowance / 100.0) + (basicPay * houseRent / 100.0);
    }
};

// Extraction operator overloading implementation
ostream& operator<<(ostream& os, const Employee& emp) {
    os << "Name: " << emp.name << endl;
    os << "Basic Salary: " << emp.basicPay << endl;
    os << "Medical Allowance: " << emp.medicalAllowance << "%" << endl;
    os << "House Rent: " << emp.houseRent << "%" << endl;
    os << "Total Salary: " << emp.totalPay << endl;
    return os;
}

class Staff {
private:
    string name;
    float salary;

public:
    // Constructor for converting an Employee object to Staff
    Staff(const Employee& emp) : name(emp.getName()), salary(emp.getTotalPay()) {}

    // Displaying Staff information
    friend ostream& operator<<(ostream& os, const Staff& staff);
};

// Extraction operator overloading for Staff
ostream& operator<<(ostream& os, const Staff& staff) {
    os << "Name: " << staff.name << endl;
    os << "Salary: " << staff.salary << endl;
    return os;
}

int main() {
    // Creating two employees
    Employee emp1("John", 20000, 20, 10);
    Employee emp2("Doe", 20000, 18, 15);

    // Adding names of employees
    Employee empSum = emp1 + emp2;
    cout << "Concatenated Names:" << endl;
    cout << empSum << endl;

    // Calculating total salary with bonus
    Employee empWithBonus = emp1 + 500.0;
    cout << "\nTotal Salary with Bonus:" << endl;
    cout << empWithBonus << endl;

    // Comparing salaries
    if (emp1 == emp2) {
        cout << "\nSame Salary" << endl;
    } else {
        cout << "\nDifferent Salary" << endl;
    }

    // Logical comparisons
    if (emp1 != emp2) {
        cout << "Employees Not Equal" << endl;
    }

    if (emp1 > emp2) {
        cout << "Employee 1 is Greater" << endl;
    } else if (emp1 < emp2) {
        cout << "Employee 1 is Less" << endl;
    }

    // Pre-increment and post-increment
    cout << "\nPre-increment:" << endl;
    cout << ++emp1 << endl;

    cout << "Post-increment:" << endl;
    cout << emp1++ << endl;

    // Pre-decrement and post-decrement
    cout << "\nPre-decrement:" << endl;
    cout << --emp2 << endl;

    cout << "Post-decrement:" << endl;
    cout << emp2-- << endl;

    // Converting an Employee object to a Staff object
    Staff staff1 = emp1;
    Staff staff2 = emp2;

    // Displaying Staff information
    cout << "\nStaff Information:" << endl;
    cout << staff1 << endl;
    cout << staff2 << endl;

    return 0;
}
