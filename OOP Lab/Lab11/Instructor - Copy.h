#ifndef _INSTRUCTOR_H_
#define _INSTRUCTOR_H_
#include <iostream>
#include <string>

using namespace std;

class Instructor
{
    string firstName, lastName, officeNumber, designation;

    public:
        Instructor();
        Instructor(string, string, string, string);
        void setValues(string, string, string, string);
        void print();
};

#endif /*INSTRUCTOR_H_*/