/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class FlightInfo
{
    int FlightNumber;
    char* Destination = new char[100];
    float Distance, Fuel;

    public:
        ~FlightInfo()
        {
            delete Destination;
            Destination = 0;
        }
        void calFuel()              //Calculating fuel
        {
            if(Distance <= 1000)
                Fuel = 500;
            else if(Distance <= 2000)
                Fuel = 1100;
            else if(Distance > 2000)
                Fuel = 2200;
        }
        void feedInfo()                             //Printing output
        {
            cout<<"Enter the Flight Number: ";
            cin>>FlightNumber;
            cout<<"Enter the Destination: ";
            getchar();
            cin.getline(Destination, 32);
            cout<<"Enter the Distance: ";
            cin>>Distance;
            if(Distance>0)
                calFuel();
            else
            {
                cout<<"Invalid distance entered"<<endl;
            }
        }

        void showInfo()
        {
            cout<<"Flight Number: "<<FlightNumber<<endl;
            cout<<"Destination: "<<Destination<<endl;
            cout<<"Distance: "<<Distance<<endl;
            cout<<"Fuel: "<<Fuel<<endl;
        }
        float getFuel()
        {
            return Fuel;
        }
};

int main()
{
    FlightInfo F1;
    F1.feedInfo();
    F1.showInfo();
    cout<<F1.getFuel()<<endl;
    return 0;
}