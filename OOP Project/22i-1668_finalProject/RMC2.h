/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#ifndef _RMC2_H_
#define _RMC2_H_

class RMC2: public IOTSensors
{
    EHR *e1;
    int HR;
    int level;
    int *BP;
    bool moves;
    int access[10][5][4];
    public:
        RMC2();
        RMC2(EHR&);
        // RMC2(EHR&);
        void viewEHR(int, int);
        bool hasAccess(int, int, int);
        void update(int***);
        int*** getfile();
        void giveAccess(int);
        void removeAccess(int);
        void setValues(int);
        void write(int);
        void read(int);
        void update();
        void p_getinfo(int);
        void d_getinfo();
};

#endif /*_RMC2_H_*/