#ifndef TASK2_H_
#define TASK2_H_

class IntegerList
{
    int *list, numElements, size;

    public:
        IntegerList(int);
        IntegerList(IntegerList &copy);
        bool isValid(int);
        void setElement(int, int);
        int getElement(int);

};

#endif /* TASK2_H_ */