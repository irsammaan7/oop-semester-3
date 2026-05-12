/*
 * Holiday.h
 *
 *  Created on: Mar 18, 2023
 *      Author: i22-1668
 */

#ifndef HOLIDAY_H_
#define HOLIDAY_H_
#include <iostream>
#include <string>

using namespace std;

class Holiday
{
    string name, month;
    int day;

    public:
        Holiday();
        Holiday(string &n, int d, string &m);
        Holiday(Holiday & copy);
        void setName(string n);
        string getName();
        void setDay(int d);
        int getDay();
        void setMonth(string m);
        string getMonth();
};
#endif /* HOLIDAY_H_ */
