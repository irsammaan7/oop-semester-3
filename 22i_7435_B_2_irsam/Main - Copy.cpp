#include "Jungle.h"
#include <iostream>
using namespace std;
int main() 
{
    Jungle jungle;

    // Add some animals to the jungle
    Animal lion("Simba", "Lion", 5);
    Animal tiger("Raja", "Tiger", 6);
    Animal elephant("Dumbo", "Elephant", 10);

    jungle.addAnimal(lion);
    jungle.addAnimal(tiger);
    jungle.addAnimal(elephant);

    cout << "Total animals in the jungle: " << Animal::getTotalAnimals() << endl;

    // Display all available animals
    cout << "Available animals in the jungle:\n";
    jungle.displayAvailableAnimals();

    // Remove an animal for research
    string nameToRemove = "Raja";
    if (jungle.removeAnimal(nameToRemove)) {
        cout << nameToRemove << " has been removed from the jungle for research." << endl;
    } else {
        cout << nameToRemove << " was not found in the jungle or is not available." << endl;
    }

    // Display the updated list of available animals
    cout << "Available animals in the jungle:\n";
    jungle.displayAvailableAnimals();

    // Search for an animal by name
    string nameToSearch = "Simba";
    const Animal* foundAnimal = jungle.searchAnimalByName(nameToSearch);
    if (foundAnimal) {
        cout << "Found " << nameToSearch << " in the jungle:\n";
        displayAnimalInfo(*foundAnimal);
    } else {
        cout << nameToSearch << " was not found in the jungle." << endl;
    }

    // Check the total number of available animals
    cout << "Total available animals in the jungle: " << jungle.getTotalAvailableAnimals() << endl;

    return 0;
}
