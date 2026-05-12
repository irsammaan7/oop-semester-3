/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#ifndef _EHR_H_
#define _EHR_H_

class EHR
{
    int id;
    public:
        EHR();
        void generateRecords();
        void read();
        void setID();
        int getID();
        void p_info(int);
        void d_info();
};

#endif /*_EHR_H_*/