#include <iostream>
#include "i22-1668_Task1.h"

using namespace std;

Distance :: Distance(int f, int i)
{
    inches = (i % 12);
    feet = f + (i / 12);
}
bool Distance :: setFeet(int f)
{
    feet = f;
    return 1;
}
int Distance :: getFeet() const
{
    return feet;
}
bool Distance :: setInches(int i)
{
    inches = (i % 12);
    feet += (i / 12);
    return 1;
}
int Distance :: getInches() const
{
    return inches;
}
Distance Distance :: operator+(const Distance &obj)
{
    Distance temp;
    temp.inches = ((this->inches + obj.inches) % 12);
    temp.feet = (this->feet + obj.feet) + ((this->inches + obj.inches) / 12);

    cout << this->feet << "  " << this->inches << endl;
	cout << " + " << endl;
	cout << obj.feet << "  " << obj.inches << endl;
	cout << " = " << endl;
	cout << temp.feet << "  " << temp.inches << endl;

    return temp;
}
Distance Distance :: operator-(const Distance &obj)
{
    Distance temp;
    temp.inches = (this->inches - obj.inches);
    temp.feet = (this->feet - obj.inches);

    cout << this->feet << "  " << this->inches << endl;
	cout << " - " << endl;
	cout << obj.feet << "  " << obj.inches << endl;
	cout << " = " << endl;
	cout << temp.feet << "  " << temp.inches << endl;

    return temp;
}
const Distance Distance :: operator=(const Distance &obj)
{
    this->inches = obj.inches;
    this->feet = obj.feet;

    return obj;
}

int main()
{
    Distance D1(10, 10), D2(5, 5), D3;
    cout<<"Addition:"<<endl;
    D3 = D1+D2;
    cout<<"Subtraction:"<<endl;
    D3 = D1-D2;
    cout<<"Assignment:"<<endl;
    D3 = D1;
    cout << "Feet =" << D3.getFeet()<< "Inches =" << D3.getInches()<< "  "  << endl;
    return 0;
}