/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#ifndef _PATIENT_H_
#define _PATIENT_H_

class patient//: public EHR
{
    RMC2 *r1;
    int ID;
    public:
        patient(int, RMC2&);
        void initialize();
        void print();
        void giveAccess();
        void removeAccess();
        int getID();
        void viewDInfo();
        ~patient();
};

#endif /*_PATIENT_H_*/