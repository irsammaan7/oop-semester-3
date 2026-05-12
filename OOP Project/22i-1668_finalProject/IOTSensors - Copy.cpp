/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "IOTSensors.h"

IOTSensors :: IOTSensors()
{
    generatevalue();
}

void IOTSensors :: generatevalue()          //Generating random values
{
    srand(time(0));
    int temp = (rand()%5);
    if(temp<=2)
        HR = (60 + (rand() % 41));
    else if(temp == 3)
        HR = (101 + (rand() % 80));
    else if(temp == 4)
        HR = (20 + (rand() % 40));

    temp = (rand()%5);
    if(temp<=3)
        level = (90 + (rand() % 10));
    else
        level = (20 + (rand() % 40));

    temp = (rand()%10);         //1 in 10 chance of paitent having high and 1 in 10 chance of paitent having low blood pressure
    if(temp<=7)
    {
        BP[0] = (91 + (rand() % 40));
        BP[1] = BP[0] - (10 + (rand() % 28));
    }
    else if(temp == 8)
    {
        BP[0] = (130 + (rand() % 90));
        BP[1] = BP[0] - (10 + (rand() % 28));
    }
    else
    {
        BP[0] = (45 + (rand() % 45));
        BP[1] = BP[0] - (10 + (rand() % 18));
    }

    temp = (rand()%10);         //1 in 10 chance of paitent having disease
    if(temp<=8)
        moves = 0;
    else
        moves = 1;
}

void IOTSensors :: print()              //Displaying values for checking purpose
{
    cout<<HR<<endl;
    cout<<level<<endl;
    cout<<BP[0]<<"/"<<BP[1]<<endl;
    cout<<moves<<endl;
}

int IOTSensors :: getHR()               //Individual value generator
{
    int temp = (rand()%5);
    if(temp<=2)
        HR = (60 + (rand() % 41));
    else if(temp == 3)
        HR = (101 + (rand() % 80));
    else if(temp == 4)
        HR = (20 + (rand() % 40));
    return HR;
}
int IOTSensors :: getOxygen()
{
    int temp = (rand()%5);
    if(temp<=3)
        level = (90 + (rand() % 10));
    else
        level = (20 + (rand() % 40));
    return level;
}
int* IOTSensors :: getBP()
{
    int temp = (rand()%10);         //1 in 10 chance of paitent having high and 1 in 10 chance of paitent having low blood pressure
    if(temp<=7)
    {
        BP[0] = (91 + (rand() % 40));
        BP[1] = BP[0] - (10 + (rand() % 28));
    }
    else if(temp == 8)
    {
        BP[0] = (130 + (rand() % 90));
        BP[1] = BP[0] - (10 + (rand() % 28));
    }
    else
    {
        BP[0] = (45 + (rand() % 45));
        BP[1] = BP[0] - (10 + (rand() % 18));
    }
    return BP;
}
bool IOTSensors :: getMoves()
{
    int temp = (rand()%10);         //1 in 10 chance of paitent having disease
    if(temp<=8)
        moves = 0;
    else
        moves = 1;
    return moves;
}