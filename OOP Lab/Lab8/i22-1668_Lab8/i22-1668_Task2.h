#ifndef TASK2_H_
#define TASK2_H_
#include <iostream>
#include <string>

using namespace std;

class FaceBook
{
    string name, email, gender;
    char* contact;

    public:
        FaceBook();
        FaceBook(string n, string e, string g, char* c);
        void setName(string n);
        string getName();
        void setEmail(string e);
        string getEmail();
        void setGender(string g);
        string getGender();
        void setContact(char *co);
        char* getContact();
        void updateContact(char *c);
        ~FaceBook();
};

#endif /* TASK2_H_ */