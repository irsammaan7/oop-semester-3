#include "Jungle.h"
#include "Animal.h"

#include <iostream>
using namespace std;

Jungle::Jungle() : animalCount(0) {}

Jungle::~Jungle() {
    for (int i = 0; i < animalCount; i++) {
        delete animals[i];
    }
}

void Jungle::addAnimal(const Animal& animal) {
    if (animalCount < 100) { // Check if the array has room
        animals[animalCount] = new Animal(animal);
        animalCount++;
    } else {
        cout << "Jungle is full. Cannot add more animals." << endl;
    }
}

bool Jungle::removeAnimal(const string& name) {
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->isAvailable() && animals[i]-> name == name) {
            delete animals[i];
            // Shift remaining elements to fill the gap
            for (int j = i; j < animalCount - 1; j++) {
                animals[j] = animals[j + 1];
            }
            animalCount--;
            return true;
        }
    }
    return false;
}

const Animal* Jungle::searchAnimalByName(const string& name) const {
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->name == name) {
            return animals[i];
        }
    }
    return nullptr;
}

const Animal* Jungle::searchAnimalBySpecies(const string& species) const {
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->species == species) {
            return animals[i];
        }
    }
    return nullptr;
}

const Animal* Jungle::searchAnimalByAge(int age) const {
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->age == age) {
            return animals[i];
        }
    }
    return nullptr;
}

void Jungle::displayAvailableAnimals() const {
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->isAvailable()) {
            displayAnimalInfo(*animals[i]);
        }
    }
}

int Jungle::getTotalAvailableAnimals() {
    int totalAvailable = 0;
    for (int i = 0; i < animalCount; i++) {
        if (animals[i]->isAvailable()) {
            totalAvailable++;
        }
    }
    return totalAvailable;
}
