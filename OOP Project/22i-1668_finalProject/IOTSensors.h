/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#ifndef _IOTSENSORS_H_
#define _IOTSENSORS_H_

class IOTSensors
{
    int HR;
    int level;
    int BP[2];
    bool moves;
    public:
        IOTSensors();
        void generatevalue();
        int getHR();
        int getOxygen();
        int* getBP();
        bool getMoves();
        void print();
};

#endif /*_IOTSENSORS_H_*/