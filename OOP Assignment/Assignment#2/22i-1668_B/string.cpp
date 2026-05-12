/*
Name: Muhammad Azan
Roll No: 22i-1668
Assignment # 2
*/

#include "string.h"
#include <iostream>

using namespace std;

String :: String()
{
	string = new char[100];
	string = NULL;
}
String :: String(char *str)
{
	string = new char[100];
	for(int i=0; *(str+i)!='\0'; i++)
		*(string+i) = *(str+i);
}
String :: String(const String &s)
{
	this->string = s.string;
}
String :: String(int x)
{
	string = new char[x];
}
char String :: getAt(int i)
{
	return *(string+i);
}
void String :: setAt(int i, char c)
{
	*(string+i) = c;
}
String String :: substr(int pos ,int len)
{
	String tempo;
	int temp = pos;
	for(int i=0; temp < len; i++, temp++)
		*(tempo.string + i) = *(string+temp);
	return tempo;
}
String String :: substr(int pos)
{
	String tempo;
	int temp = pos;
	(tempo.string) = (string+temp);
	return tempo;
}
void String :: append(char a)
{
	int i=0;
	for(;*(string+i)!='\0'; i++);
	*(string+i) = a;
}
void String :: append(String str)
{
	int i=0;
	for(;*(string+i)!='\0'; i++);
	for(int j=0; *(string + j)!='\0'; j++)
	{
		*(string + i+j) = *(str.string +j);
	}
}
void String :: append(char *str)
{
	int i=0;
	for(;*(string+i)!='\0'; i++);
	for(int j=0; *(str + j)!='\0'; i++, j++)
		*(string+i+j) = *(str+j);
}
int String :: length()
{
	int i=0;
	for(;*(string+i)!='\0'; i++);
	return i;
}
char* String :: tocstring()
{
	int i=0;
	char* ch;
	for(;*(string+i)!='\0'; i++);
	return ch;
}
void String :: display()
{
	cout<<string<<endl;
}
bool String :: isEmpty()
{
	if(*string == '\0')
		return 1;
	else
		return 0;
}
void String :: copy(const String &s)
{
	this->string = s.string;
}
void String :: copy(const char* t)
{
	for(int i=0; *(t+i)!='\0'; i++)
		*(string+i) = *(t+i);
}
int String :: find(char c)
{
	for(int i=0; *(string+i)!='\0'; i++)
		if(*(string + i) == c)
			return i;
	return -1;
}
bool String :: equal(String s1)
{
	int i=0;
	for(;*(string+i)!='\0'; i++);
	int j=0;
	for(;*(s1.string+j)!='\0'; j++);
	if(i==j)
		for(int k=0; k<i; k++)
			if(*(string+i) != *(s1.string+i))
				return 0;
	return 1;
}
int String :: stoi()
{
	int temp=0;
	for(int i=0; *(string+i) != '\0'; i++)
	{
		temp = (temp*10) + (*(string+i) - '0');
	}
	return temp;
}
String :: ~String()
{
	delete string;
	string = 0;
}