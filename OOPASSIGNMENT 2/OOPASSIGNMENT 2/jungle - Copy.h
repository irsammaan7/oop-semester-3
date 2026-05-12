#pragma once
#include "animal.h"
#include <string>
using namespace std;

using namespace std;

    class Jungle 
    {
    private:
        Animal** animals; // array of pointers to Animal objects
        int size;
    public:
        // Member functions
        Jungle();
        void addAnimal(Animal* animal);
        void removeAnimal(const string &name);
        Animal* searchAnimalByName(const string &name) const;
        Animal* searchAnimalBySpecies(const string &species) const;
        Animal* searchAnimalByAge(int age) const;
        void displayAllAvailableAnimals() const;
        int totalAvailableAnimals();

        // Destructor
        ~Jungle();
    };

