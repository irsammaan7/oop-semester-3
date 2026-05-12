#include <iostream>
using namespace std;
double pow(double number, int power) 
{
    if (power == 0) 
    {
        return 1.0; 
    } 
    else if (power < 0) 
    {
        number = 1.0 / number;
        power = -power;
    }
    double result = number * pow(number, power - 1);
    return result;
}

int main() 
{
    double number;
    int power;  
    cout << "Enter the number: ";
    cin >> number;
    cout << "Enter the power: ";
    cin >> power;
    double result = pow(number, power);
    cout << number << " raised to the power " << power << " is " << result << endl;
    return 0;
}

