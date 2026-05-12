#include <iostream>

using namespace std;

int toupper(char* ch);
int tolower(char* ch);
int isspace(char* ch);
char* strstr(char* cstr1, char* cstr2);
char* strncpy (char* dest, const char* src, size_t n);
int strcmp (const char* cstr1, const char* cstr2);
char* strncat (char* dest, const char* src, size_t n);
char* strtok (char* cstr, const char* delim);

int toupper(char* ch)
{
    if(*ch>'a'&&*ch<'z')
    {
        for(int i=0; *(ch+i)!='\0'; i++)            //getting upper case by subtracting ASCII value
            *(ch+i) -= 32;
        return *ch;
    }
    return *ch;
}

int tolower(char* ch)                           //Getting lower case by adding ASCII value
{
    if(*ch>'a'&&*ch<'z')
    {
        for(int i=0; *(ch+i)!='\0'; i++)
            *(ch+i) += 32;
        return *ch;
    }
    return *ch;
}

int isspace(char* ch)
{
    for(int i=0; *(ch+i)!='\0'; i++)
        if(*(ch+i) != ' ' || *(ch+i) != '\r' || *(ch+i) != '\n' || *(ch+i) != '\t' || *(ch+i) != '\f' || *(ch+i) != '\v')
            return 0;
    return 1;
}

char* strstr(char* cstr1, char* cstr2)
{
    char *ptr = cstr1;
    for(int i=0; *(cstr2+i)!='\0'; i++)
    {
        for(int j=0; *(cstr1+j)!='\0'; j++)
        {
            if(*(cstr2+i) == *(cstr1+j))
            {
                ptr = ptr+j;
                return ptr;
            }
        }
    }
}

char* strncpy (char* dest, const char* src, size_t n)
{
    for(int i=0; i<n; i++)
    {
        *(dest+i) = *(src+i);
    }
    return dest;
}

int strcmp (const char* cstr1, const char* cstr2)
{
    for(int i=0;;i++)
    {
        if(*(cstr1+i) == '\0' && *(cstr2+i) == '\0')
            return 0;
        else if(*(cstr1+i) == '\0')
            return -1;
        else if(*(cstr2+i) == '\0')
            return 1;
    }
    return 0;
}

char* strncat (char* dest, const char* src, size_t n)
{
    for(int i=0, j=0;;i++)
    {
        if(*(dest+i) == '\0')
        {
            for(; j<n; j++)
            {
                *(dest+i+j) == *(src+j);
            }
            *(dest+i+j+1) = '\0';
            break;
        }
    }
    return dest;
}

char* strtok (char* cstr, const char* delim)
{
    for(int i=0;; i++)
    {
        if(*(cstr+i) == *delim || *(cstr+i) == '\0')
        {
            *(cstr+i) = '\0';
            break;
        }
    }
    return cstr;
}