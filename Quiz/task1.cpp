#include <iostream>
#include <string>

using namespace std;

struct Rectangle 
{
    double length;
    double width;
    string color;

    double getArea() 
    {
        return length * width;
    }
  
    double getPerimeter() 
    {
        return 2 * (length + width);
    }
 
    string isSquare() 
    {
        if (length==width)
        {
            return "is a square";
        }
        else
        {
            return "not a square";
        }
    }

    void displayInfo() 
    {
        cout << "Rectangle Details:" << endl;
        cout << "Length: " << length << " units" << endl;
        cout << "Width: " << width << " units" << endl;
        cout << "Color: " << color << endl;
        cout << "Area: " << getArea() << " square units" << endl;
        cout << "Perimeter: " << getPerimeter() << " units" << endl;
        cout<< isSquare();
    }
};

int main() 
{

    Rectangle rect1;
    cout<<"enter length: ";
    cin>>rect1.length;
    cout<<"enter width: ";
    cin>>rect1.width;
    cout<<"enter color of rectangle: ";
    cin>>rect1.color;

    cout<<"Rectangle 2: "<<endl;

    Rectangle rect2;
    cout<<"enter length: ";
    cin>>rect2.length;
    cout<<"enter width: ";
    cin>>rect2.width;
    cout<<"enter color of rectangle: ";
    cin>>rect2.color;

    cout << "Rectangle 1:" << endl;
    rect1.displayInfo();
    cout <<endl;
    cout << "Rectangle 2:" << endl;
    rect2.displayInfo();

    return 0;
}
