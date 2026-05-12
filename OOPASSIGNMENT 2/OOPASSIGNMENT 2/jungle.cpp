#include "jungle.h"
#include "animal.h"

using namespace std;


    Jungle::Jungle() : animals(nullptr), size(0) {}

    Jungle::~Jungle() 
    {
        for (int i = 0; i < size; i++) 
        {
            delete animals[i];
        }
        delete[] animals;
    }

    void Jungle::addAnimal(Animal* animal) 
    {
        Animal** newAnimals = new Animal*[size + 1];
        for (int i = 0; i < size; i++) 
        {
            newAnimals[i] = animals[i];
        }
        newAnimals[size] = animal;
        delete[] animals;
        animals = newAnimals;
        size++;
    }

    void Jungle::removeAnimal(const string &name) 
    {
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->getName() == name) 
            {
                animals[i]->setUnavailable();
                break;
            }
        }
    }

    Animal* Jungle::searchAnimalByName(const string &name) const 
    {
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->getName() == name) 
            {
                return animals[i];
            }
        }
        return nullptr;
    }

    Animal* Jungle::searchAnimalBySpecies(const string &species) const 
    {
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->getSpecies() == species) 
            {
                return animals[i];
            }
        }
        return nullptr;
    }

    Animal* Jungle::searchAnimalByAge(int age) const 
    {
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->getAge() == age) 
            {
                return animals[i];
            }
        }
        return nullptr;
    }

    void Jungle::displayAllAvailableAnimals() const 
    {
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->checkAvailability()) 
            {
                animals[i]->displayAnimalInfo();
            }
        }
    }

    int Jungle::totalAvailableAnimals() 
    {
        int count = 0;
        for (int i = 0; i < size; i++) 
        {
            if (animals[i]->checkAvailability()) 
            {
                count++;
            }
        }
        return count;
    }

