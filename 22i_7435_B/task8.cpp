#include <iostream>
#include <string>

using namespace std;

struct Car 
{
    string make;
    string model;
    int year;
    double price;
};

const int MAX_CARS = 100;
Car inventory[MAX_CARS];
int carCount = 0;

void addCar() 
{
    if (carCount < MAX_CARS) 
    {
        cout << "Enter car details:\n";
        cout << "Make: ";
        cin.ignore();
        getline(cin, inventory[carCount].make);
        cout << "Model: ";
        getline(cin, inventory[carCount].model);
        cout << "Year: ";
        cin >> inventory[carCount].year;
        cout << "Price: ";
        cin >> inventory[carCount].price;
        carCount++;
        cout << "Car added successfully!" << endl;
    } 
    else 
    {
        cout << "Inventory is full. Cannot add more cars." << endl;
    }
}

void searchCar(const string& make, const string& model) 
{
    cout << "Search Results:\n";
    for (int i = 0; i < carCount; i++) 
    {
        if (inventory[i].make == make && inventory[i].model == model) 
        {
            cout << "Make: " << inventory[i].make << endl;
            cout << "Model: " << inventory[i].model << endl;
            cout << "Year: " << inventory[i].year << endl;
            cout << "Price: $" << inventory[i].price << endl;
            return;
        }
    }
    cout << "Car not found." << endl;
}

void displayCars() 
{
    cout << "Car Inventory:\n";
    for (int i = 0; i < carCount; i++) 
    {
        cout << "Car " << i + 1 << ":\n";
        cout << "Make: " << inventory[i].make << endl;
        cout << "Model: " << inventory[i].model << endl;
        cout << "Year: " << inventory[i].year << endl;
        cout << "Price: $" << inventory[i].price << endl;
    }
}

int main() 
{
    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Add a Car\n";
        cout << "2. Search for a Car\n";
        cout << "3. Display Car Inventory\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        string make, model;
        switch (choice) 
        {
            case 1:
                addCar();
                break;
            case 2:
                
                cout << "Enter make and model to search: ";
                cin.ignore();
                getline(cin, make);
                getline(cin, model);
                searchCar(make, model);
                break;
            case 3:
                displayCars();
                break;
            case 4:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
