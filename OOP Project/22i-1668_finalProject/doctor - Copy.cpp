/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "doctor.h"

doctor :: doctor(int i, RMC2 &obj):r1(&obj)         //Aggregating RMC2
{
    id = i;
}
void doctor :: accessEHR()                          //Function to view EHR of patient
{
    cout<<"Which patient's EHR do you want to access: ";
    int input;
    bool acc[4];
    cin>>input;
    if(input >= 11 && input <= 0)
        EXIT_FAILURE;
    for(int i=0; i<4; i++)
        acc[i] = r1->hasAccess(input-1, id-1, i+1);
    r1->viewEHR(input-1, id-1);
}

void doctor :: viewPData(int id)
{
    r1->p_getinfo(id);
}
