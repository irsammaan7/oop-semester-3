#include <iostream>
#include <string>
#include "i22-1668_Task2.h"

using namespace std;

FaceBook :: FaceBook()
{
    contact = new char[50];
}
FaceBook :: FaceBook(string n, string e, string g, char* c):name(n),email(e),gender(g),contact(c) {}
void FaceBook :: setName(string n)
{
    name = n;
}
string FaceBook :: getName()
{
    return name;
}
void FaceBook :: setEmail(string e)
{
    email = e;
}
string FaceBook :: getEmail()
{
    return email;
}
void FaceBook :: setGender(string g)
{
    gender = g;
}
string FaceBook :: getGender()
{
    return gender;
}
void FaceBook :: setContact(char *co)
{
    contact = co;
}
char* FaceBook :: getContact()
{
    return contact;
}
void FaceBook :: updateContact(char *c)
{
    contact = c;
}
FaceBook :: ~FaceBook()
{
    delete contact;
    contact = 0;
}


int main()
{
    FaceBook F1;
    F1.setName("Azan");
    F1.setEmail("123@gmail.com");
    F1.setGender("Male");
    F1.setContact("030000000");
    cout<<"Name: "<<F1.getName()<<endl;
    cout<<"Email: "<<F1.getEmail()<<endl;
    cout<<"Gender"<<F1.getGender()<<endl;
    cout<<"Contact Number: "<<F1.getContact()<<endl;
    
    F1.updateContact("03111111111");
    cout<<"Updated Contact Number: "<<F1.getContact()<<endl;
    return 0;
}