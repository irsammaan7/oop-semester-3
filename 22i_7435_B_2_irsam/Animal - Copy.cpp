#include "Animal.h"
#include <iostream>
using namespace std;

int Animal::totalAnimals = 0;

Animal::Animal() : age(0), available(true) {
    totalAnimals++;
}

Animal::Animal(const string& name, const string& species, int age)
    : name(name), species(species), age(age), available(true) {
    totalAnimals++;
}

Animal::Animal(const Animal& other)
    : name(other.name), species(other.species), age(other.age), available(other.available) {
    totalAnimals++;
}

Animal::~Animal() {
    totalAnimals--;
}

bool Animal::isAvailable() const {
    return available;
}

void Animal::setAsUnavailable() {
    available = false;
}

void Animal::setAsAvailable() {
    available = true;
}

void Animal::displayAnimalInfo() const {
    cout << "Name: " << name << "\nSpecies: " << species << "\nAge: " << age << "\nAvailability: " << (available ? "Available" : "Not Available") << endl;
}

void Animal::retrieveAnimalDetails(string& name, string& species, int& age) const {
    name = this->name;
    species = this->species;
    age = this->age;
}

int Animal::getTotalAnimals() {
    return totalAnimals;
}

void displayAnimalInfo(const Animal& animal) {
    animal.displayAnimalInfo();
}

bool sortAnimalsByCriteria(const Animal& a, const Animal& b) {
    // Implement your sorting logic here, e.g., sorting by age or name
    return a.age < b.age;
}
