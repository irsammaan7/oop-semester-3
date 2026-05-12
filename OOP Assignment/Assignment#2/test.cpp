#include<iostream>
using namespace  std;
class Car{
private:
    float average,t_level,drive;
    
public:
    Car(float avg)
    {
        average = avg;
        t_level = 0;
    }
    
    
    float getFuelLevel()
    {
        
        
        return t_level;
    }
    void tank(int t)
    {
        t_level = t;
    }
    
    
};
int main()
{
    float avg,lvl;
  
    cout<<"Enter average of car :";
    cin>>avg;
    Car porsche(29);
    cout<<porsche.getFuelLevel()<<endl;
    cout<<"Enter current fuel level :";
    cin>>lvl;
    porsche.tank(20);
    cout<<porsche.getFuelLevel()<<endl;
    
    
    return 0;
}