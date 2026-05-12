/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include <iostream>

using namespace std;

class Car
{
    private:
        float fuel, average;

    public:
        Car(){}
        Car(float a)
        {
            if(a>=0)                //Input validation
                average = a;
            else
                cout<<"You entered an invalid amount!"<<endl;    
            fuel = 0;
            
        }
        float getFuelLevel()
        {
            return fuel;
        }
        void tank(float t)
        {
            if(t>=0)
                fuel = t;
            else
                cout<<"You entered an invalid amount!"<<endl;
        }
        void drive(float dis)
        {
            if((fuel-(dis/average)) >= 0)       //Calculating distance
                fuel -= (dis/average);
            else
            {
                cout<<"Not enough fuel!"<<endl;
                return;
            }
        }
};

int main()
{
    Car myBugatti(29);
    cout<<myBugatti.getFuelLevel()<<endl;
    myBugatti.tank(20);
    cout<<myBugatti.getFuelLevel()<<endl;
    myBugatti.drive(100);
    cout<<myBugatti.getFuelLevel()<<endl;
    return 0;
}