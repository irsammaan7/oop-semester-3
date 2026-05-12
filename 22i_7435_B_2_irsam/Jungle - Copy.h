#include "Animal.h"
using namespace std;

class Jungle {
public:
    Animal* animals[100]; // You can adjust the array size as needed
    int animalCount;

public:
    Jungle();
    ~Jungle();

    void addAnimal(const Animal& animal);
    bool removeAnimal(const std::string& name);
    const Animal* searchAnimalByName(const std::string& name) const;
    const Animal* searchAnimalBySpecies(const std::string& species) const;
    const Animal* searchAnimalByAge(int age) const;
    void displayAvailableAnimals() const;
     int getTotalAvailableAnimals();
};

