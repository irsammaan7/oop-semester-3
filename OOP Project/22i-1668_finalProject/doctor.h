/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#ifndef _DOCTOR_H_
#define _DOCTOR_H_

class doctor
{
    RMC2 *r1;
    int id;
    public:
        doctor(int, RMC2&);             
        void accessEHR();
        void viewPData(int);
};

#endif /*_DOCTOR_H_*/
