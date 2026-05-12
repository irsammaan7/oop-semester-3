#include <iostream>
#include <string>
using namespace std;

class Drink 
{
private:
    double cost;
    int quantity;

public:
    string name;
    void input(const string& n, double c, int q);
    void display();
    bool isSoldOut();
    double getCost();
    void decrementQuantity();
};
