#include<iostream>
#include<iomanip>
using namespace std;

int fun1(int num1,int num2)
{
    int sum;
    sum=num1+num2;
    return sum;
}

int main()
{
    int num1,num2,sum;
    cout<<"enter two number for taking sum"<<endl;
    cin>>num1>>num2;
    sum=fun1(num1,num2);
    cout<<"the sum is: "<<sum;

}