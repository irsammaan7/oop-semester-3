/*
 * Holiday.cpp
 *
 *  Created on: Mar 18, 2023
 *      Author: i22-1668
 */

#include "22i-1668_Holiday.h"
#include <iostream>
#include <string>

using namespace std;


        Holiday :: Holiday():name('\0'), month('\0'), day(0){}
        Holiday :: Holiday(string &n, int d, string &m):name(n), day(d), month(m){}
        Holiday :: Holiday(Holiday & copy)
        {
            this-> name = copy.name;
            this-> day = copy.day;
            this-> month = copy.month;
        }
        void Holiday :: setName(string n)
        {
            int i=0;
            for(;i<50;i++)
                name[i] = n[i];
            for(;name[i]!='\0'; i++)
                name[i]='\0';
        }
        string Holiday :: getName()
        {
            return name;
        }
        void Holiday :: setDay(int d)
        {
            if(d>=0)
                day = d;
        }
        int Holiday :: getDay()
        {
            return day;
        }
        void Holiday :: setMonth(string m)
        {
            int i=0;
            for(;i<10;i++)
                month[i] = m[i];
            for(;month[i]!='\0'; i++)
                month[i]='\0';
        }
        string Holiday :: getMonth()
        {
            return month;
        }


bool inSameMonth(Holiday &a, Holiday &b)
{
    if(a.getMonth() == b.getMonth())
        return 1;
    return 0;
}
double avgDate(Holiday arr[], int size)
{
    int sum = 0;
    double avg;
    for(int i=0; i<size; i++)
    {
        sum += (arr+i)->getDay();
    }
    avg = sum/size;
    return avg;
}

int main()
{
    return 0;
}