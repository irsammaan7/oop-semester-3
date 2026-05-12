#ifndef _I22_1668_LAB12_TASK3_H_
#define _I22_1668_LAB12_TASK3_H_

#include <iostream>
#include <string>

using namespace std;

class Computer
{
    string companyName;
    float price;
    public:
        Computer(string = "Company 1", float = 5000);
        virtual void show();
};
class Desktop: public Computer
{
    string color, processor;
    float size;
    public:
        Desktop(string = "Black", string = "Intel", float = 12.5);
        virtual void show();
};
class Laptop: public Desktop
{
    string color, processor;
    float size, weight;
    public:
        Laptop(string = "Gray", string = "AMD", float = 10.1, float = 1.5);
        virtual void show();
};

#endif /*_I22_1668_LAB12_TASK3_H_*/