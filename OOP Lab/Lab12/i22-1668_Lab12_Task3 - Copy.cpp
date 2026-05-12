#include "i22-1668_Lab12_Task3.h"

Computer :: Computer(string n, float p)
{
    companyName = n;
    price = p;
}
void Computer :: show()
{
    cout<<"Company Name: "<<companyName<<endl;
    cout<<"Price: "<<price<<endl;
}
Desktop :: Desktop(string c, string p, float s)
{
    color = c;
    processor = p;
    size = s;
}
void Desktop :: show()
{
    cout<<"Color: "<<color<<endl;
    cout<<"Processor: "<<processor<<endl;
    cout<<"Size "<<size<<endl;
}
Laptop :: Laptop(string c, string p, float s, float w)
{
    color = c;
    processor = p;
    size = s;
    weight = w;
}
void Laptop :: show()
{
    cout<<"Color: "<<color<<endl;
    cout<<"Processor: "<<processor<<endl;
    cout<<"Size "<<size<<endl;
    cout<<"Weight: "<<weight<<endl;
}

int main()
{
    Computer *C1[3];
    C1[0] = new Computer;
    C1[1] = new Desktop;
    C1[2] = new Laptop;
    for(int i=0; i<3; i++)
    {
        C1[i]->show();
        cout<<endl;
    }
    return 0;
}