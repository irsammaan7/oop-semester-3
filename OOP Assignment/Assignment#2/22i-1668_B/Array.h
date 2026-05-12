/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#ifndef ARRAY_H_
#define ARRAY_H_

class Array
{
    int *array;

    public:
        Array();
        Array(int size);
        Array(int *arr, int size);
        Array(const Array &);
        int getAt(int i);
        void setAt(int i, int val);
        Array subArr(int pos);
        Array subArr(int pos, int siz);
        int* subArrPointer(int pos, int siz);
        int* subArrPointer(int pos);
        void push_back(int a);
        int pop_back();
        int insert(int idx, int val);
        int erase(int idx, int val);
        void size();
        int length();
        void clear();
        int value(int idx);
        void assign(int idx, int val);
        void copy(const Array & Arr);
        void copy(const int *arr, int size);
        void display();
        bool isEnpty();
        Array find(int);
        bool equal(const Array &);
        int sort();
        void reverse();
        ~Array();
};

#endif /* ARRAY_H_ */