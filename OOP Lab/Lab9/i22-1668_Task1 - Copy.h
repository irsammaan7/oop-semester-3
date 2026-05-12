#ifndef TASK1_H_
#define TASK1_H_


        /*
        {
            inches = i;
            feet = inches / 12;
        }*/

class Distance
{
    int feet, inches;

    public:
        Distance(int f = 0, int i = 0);
        bool setFeet(int f);
        int getFeet() const;
        bool setInches(int i);
        int getInches() const;
        Distance operator+(const Distance &obj);
        Distance operator-(const Distance &obj);
        const Distance operator=(const Distance &obj);
};

#endif /*TASK1_H_*/