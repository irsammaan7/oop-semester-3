/*Irsam Maan
22i-7435
CYBER-B
Assignment#2*/

#include "jungle.h"
#include "animal.h"
#include <iostream>
using namespace std;

void displayMenu() 
{
    cout << "\nJungle and Animals Management System\n";
    cout << "1. Add new animal to the jungle\n";
    cout << "2. Remove animal from the jungle for research\n";
    cout << "3. Search for animals by name, species, or age\n";
    cout << "4. Display all available animals in the jungle\n";
    cout << "5. Check the total number of available animals in the jungle\n";
    cout << "6. Exit\n";
    cout << "Enter your choice: ";
}

int main() 
{
    Jungle jungle;
    int choice;

    while (true) 
    {
        displayMenu();
        cin >> choice;

        switch (choice) 
        {
            case 1: 
            {
                string name, species;
                int age;
                cout << "Enter animal name: ";
                cin >> name;
                cout << "Enter animal species: ";
                cin >> species;
                cout << "Enter animal age: ";
                cin >> age;
                Animal* animal = new Animal(name, species, age);
                jungle.addAnimal(animal);
                break;
            }
            case 2: 
            {
                string name;
                cout << "Enter the name of the animal to remove: ";
                cin >> name;
                jungle.removeAnimal(name);
                break;
            }
            case 3: 
            {
                string name;
                cout << "Enter the name of the animal to search: ";
                cin >> name;
                Animal* animal = jungle.searchAnimalByName(name);
                if (animal)
                    animal->displayAnimalInfo();
                else
                    cout << "Animal not found.\n";
                break;
            }
            case 4: 
            {
                jungle.displayAllAvailableAnimals();
                break;
            }
            case 5: 
            {
                    cout << "Total available animals: " << jungle.totalAvailableAnimals() << "\n";
                break;
            }
            case 6: 
            {
                exit(0);
            }
            default: 
            {
                    cout << "Invalid choice. Please try again.\n";
            }
        }
    }

    return 0;
}
