#include <iostream>

using namespace std;

class point
{
    private:
        int x, y;
    public:
        void setX(int a)
        {
            x = a;
        }
        int getX()
        {
            return x;
        }
        
        void setY(int b)
        {
            y = b;
        }
        int getY()
        {
            return y;
        }

        string check()
        {
            if(x>0 && y>0)
                return "Q1";
            else if(x<0 && y>0)
                return "Q2";
            else if(x<0 && y<0)
                return "Q3";
            else if(x>0 && y<0)
                return "Q4";
            else
                return "Origin";
        }



        point()
        {
            cout<<"default"<<endl;
        }
        point(int a)
        {
            x = a;
        }
        point(int a, int b)
        {
            x = a;
            y = b;
        }
        ~point()
        {
            cout<<"Destroyed"<<endl;
        }
};

int main()
{
    return 0;
}