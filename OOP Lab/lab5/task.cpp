#include <iostream>

using namespace std;

int pow(int b, int e);
void Pattern1(char ch,int lines, int start);
void print(char ch,int lines);
void print2(int a, int b, int c);
int product(int a, int b);
void Pattern2(int a, int b, int c);

int main()
{
    cout<<pow(5,2)<<endl;
    Pattern1('*', 5, 1);
    cout<<product(2,5)<<endl;
    Pattern2(5,1,1);
    return 0;
}

int pow(int b, int e)
{
    if(e==0)
        return 1;
    else if(e<2)
        return b;
    else if(e>0)
        return (b*(pow(b, e-1)));
}

void Pattern1(char ch,int lines, int start)
{
    if(start > (lines))
        return ;
    else
    {
        print('-', lines-start);
        print(ch, start);
        cout<<endl;
        start++;
        Pattern1('*', lines, start);
    }
    /*if(start < (lines))
        return ;
    else
    {
        print('-', start-lines);
        print(ch, start);
        cout<<endl;
        start--;
        Pattern1('*', lines, start);
    }*/
}

void print(char ch,int lines)
{
    if(lines<1)
        return;
    cout<<ch;
    print(ch, lines-1);
}

int product(int a, int b)
{
    if(b<2)
        return a;

    return (a+product(a, b-1));
}

void Pattern2(int a, int b, int c)  //a=5 b=1 c=1
{
    if(a==0)
        return;
    print2(a,b,c);
    cout<<endl;
    Pattern2(a-1,b+1,c+2);
}

void print2(int a, int b, int c)
{
    if(b>c)
        return;
    cout<<char(64+b);
    print2(a,b+1,c);
}