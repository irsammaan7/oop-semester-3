#include "animal.h" 
using namespace std;

    int Animal::totalAnimals = 0;

    Animal::Animal() : name(""), species(""), age(0), isAvailable(true) 
    {
        totalAnimals++;
    }

    Animal::Animal(const string &name, const string &species, int age)
        : name(name), species(species), age(age), isAvailable(true) 
    {
        totalAnimals++;
    }

    Animal::Animal(const Animal &animal)
        : name(animal.name), species(animal.species), age(animal.age), isAvailable(animal.isAvailable) 
    {
        totalAnimals++;
    }

    Animal::~Animal() 
    {
        totalAnimals--;
    }

    bool Animal::checkAvailability() const 
    {
        return isAvailable;
    }

    void Animal::setUnavailable() 
    {
        isAvailable = false;
    }

    void Animal::setAvailable() 
    {
        isAvailable = true;
    }

    void Animal::displayAnimalInfo() const 
    {
        cout << "Name: " << name << "\nSpecies: " << species << "\nAge: " << age << "\nAvailability: " << (isAvailable ? "Available" : "Unavailable") << endl;
    }

    string Animal::getName() const 
    {
        return name;
    }

    string Animal::getSpecies() const 
    {
        return species;
    }

    int Animal::getAge() const 
    {
        return age;
    }

    int Animal::getTotalAnimals() 
    {
        return totalAnimals;
    }

    void displayAnimalInfo(const Animal &animal) 
    {
        animal.displayAnimalInfo();
    }

    void sortAnimalsByCriteria(Animal animals[], int size, const string &criteria) 
    {
        
    }

