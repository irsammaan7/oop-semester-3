#include <string>
using namespace std;
#pragma once
class Animal {
public:
    string name;
    string species;
    int age;
    bool available;

    static int totalAnimals;

public:
    Animal();
    Animal(const string& name, const string& species, int age);
    Animal(const Animal& other);
    ~Animal();

    bool isAvailable() const;
    void setAsUnavailable();
    void setAsAvailable();
    void displayAnimalInfo() const;
    void retrieveAnimalDetails(string& name, string& species, int& age) const;

    static int getTotalAnimals();

    friend void displayAnimalInfo(const Animal& animal);
    friend bool sortAnimalsByCriteria(const Animal& a, const Animal& b);
};

