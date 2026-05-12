#include <iostream>
using namespace std;


struct rectangle
{
    double l;
    double b;
};

double getarea(double l, double b)
{
    int area;
    area=l*b;
    return area;
}

double getperimeter(double l, double b)
{
    int perimeter;
    perimeter=(2*l)+(2*b);
    return perimeter;
}

void issquare(double l, double b)
{
    if (l==b)
    {
        cout<<"it is a square";
    }
}

int main()
{
    rectangle r;
    cout <<"enter length and breadth of : ";
    cin>>r.l>>r.b;
    cout<<"area is: "<<getarea(r.l,r.b)<<endl;
    cout<<"perimeter is : "<<getperimeter(r.l,r.b)<<endl;
    issquare(r.l,r.b);
    return 0;
}