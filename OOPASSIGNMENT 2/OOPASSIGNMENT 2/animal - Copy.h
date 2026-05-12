#pragma once
#include<iostream>
using namespace std;

    class Animal 
    {
    private:
        string name;
        string species;
        int age;
        bool isAvailable;
        static int totalAnimals;
    public:
        // Constructors
        Animal(); // default constructor
        Animal(const string &name, const string &species, int age); // overloaded constructor
        Animal(const Animal &animal); // copy constructor

        // Destructor
        ~Animal();

        // Member functions
        bool checkAvailability() const;
        void setUnavailable();
        void setAvailable();
        void displayAnimalInfo() const;
        string getName() const;
        string getSpecies() const;
        int getAge() const;
        static int getTotalAnimals();

        // Friend functions
        friend void displayAnimalInfo(const Animal &animal);
        friend void sortAnimalsByCriteria(Animal animals[], int size, const string &criteria);
    };