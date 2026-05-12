#include <string>
using namespace std;

class Employee 
{
private:
    string name;
    int idNumber;
    string department;
    string position;

public:
    Employee();
    void setName(const string& n);
    void setIdNumber(int id);
    void setDepartment(const string& dept);
    void setPosition(const string& pos);

    string getName() const;
    int getIdNumber() const;
    string getDepartment() const;
    string getPosition() const;
};