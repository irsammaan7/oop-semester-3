/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#ifndef STRING_H_
#define STRING_H_

class String
{
    char *string;

    public:
        String();
        String(char *str);
        String(const String &);
        String(int x);
        char getAt(int i);
        void setAt(int i, char c);
        String substr(int pos ,int len);
        String substr(int pos);
        void append(char a);
        void append(String str);
        void append(char *str);
        int length();
        char *tocstring();
        void display();
        bool isEmpty();
        void copy(const String &);
        void copy(const char*);
        int find(char);
        bool equal(String);
        int stoi();
        ~String();
};

#endif /* STRING_H_ */
