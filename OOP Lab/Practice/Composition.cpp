#include <iostream>

using namespace std;

class part
{
    int size, marks;

    public:
        friend void print();
        part()
        {

        }
        part(int , int = 10)
        {}
        void print()
        {
            cout<<"Hello World"<<endl;
        }
        void call()
        {
            cout<<"Hi";
        }

};

class whole
{
    private:
        int age;
        int number;
        int static count;

    public:
        whole()
        {
            count++;
            cout<<count<<endl;
        }
        friend ostream& operator<<(ostream& os, whole& obj)
        {
            os<<obj.age<<endl;
            return os;
        }
        whole(const whole& obj): age(obj.age)
        {
            number = obj.number;
            cout<<"MK Wins!!!"<<endl;
        }
        

        void copy(const whole& obj)
        {
            age = obj.age;
            number = obj.number;
            cout<<"Ali Wins!!!"<<endl;
        }


        void operator=(const whole& obj)
        {
            age = obj.age;
            number = obj.number;
            cout<<"Assignment operator Wins!!!"<<endl;
        }

        whole t()
        {
            cout<<"t";
            return *this;
        }

        whole p()
        {
            cout<<"p";
        }

        void temp(whole t)
        {
            cout<<"Beach"<<endl;
        }
        
        whole operator+(const whole &w)
        {
            whole t;
            t.age = w.age + this->age;
            return t; 
        }

        ~whole()
        {
            cout<<"Destructor"<<endl;
        }
};

int whole :: count = 0;

int main()
{
    whole w1 = w1+w1+w1+w1;
    return 0;
}






void Library :: operator+=(const Book& obj)
{
    (this->oBookArray+999) = obj;
}