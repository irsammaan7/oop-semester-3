/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/

#include <iostream>
#include <cstdlib>
#include <fstream>
#include <ctime>
#include <cstring>

using namespace std;

#include "IOTSensors.cpp"
#include "EHR.cpp"
#include "RMC2.cpp"
#include "patient.cpp"
#include "doctor.cpp"
#include "PMA.cpp"
#include "HPA.cpp"

int main()
{
    char temp[50];
    int input=10;
    int cond;
    EHR e1;
    RMC2 r1(e1);                //Using single object and associating it to get constant values throughout the code
    PMA p1(r1);
    HPA h1(r1);
    for(;input != 3;)
    {
        for(;input!=1 && input!=2 && input != 3;)
        {
            cout<<"Please select your desired application:\n1 for Patient application\n2 for Health provider application\n3 to Exit"<<endl;
            cin>>input;
            cin.ignore();
        }
        if(input == 1)
        {
            cond = p1.run();
            if(cond == 10)
                return 100;
        }
        else if(input == 2)
        {
            cond = h1.run();
            if(cond == 10)
                return 200;
        }
        if(input == 2 || input == 1)
            input = 10;
    }
    return 0;
}