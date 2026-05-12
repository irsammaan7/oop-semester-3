#ifndef _TEXTBOOK_H_
#define _TEXTBOOK_H_
#include <iostream>
#include <string>

using namespace std;

class Textbook
{
    string title, author;
    int book_id;

    public:
        Textbook();
        Textbook(string, string, string, string);
        void setValues(string, string, string, string);
        void print();
};

#endif /*_TEXTBOOK_H_*/