/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "patient.h"

patient :: patient(int i, RMC2 &obj):r1(&obj)       //Doing aggregation and initializing object
{
    ID = i;
}

void patient :: initialize()
{

}

void patient :: print()
{
    r1->read(ID);
}

void patient :: giveAccess()            //Function to give access
{
    r1->giveAccess(ID);
}

void patient :: removeAccess()          //Function to remove access
{
    r1->removeAccess(ID);
}

int patient :: getID()
{
    return ID;
}

patient :: ~patient()
{

}

void patient :: viewDInfo()
{
    r1->d_getinfo();
}
