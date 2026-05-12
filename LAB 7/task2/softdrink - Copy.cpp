#include "softdrinks.h"

void Drink::input(const string& n, double c, int q) 
{
    name = n;
    cost = c;
    quantity = q;
}

void Drink::display() {
    cout << name << " - $" << cost << " - " << quantity << " left" << endl;
}

bool Drink::isSoldOut() {
    return quantity <= 0;
}

double Drink::getCost() {
    return cost;
}

void Drink::decrementQuantity() {
    quantity--;
}
