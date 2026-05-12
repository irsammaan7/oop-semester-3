#include <iostream>
#include <string>

using namespace std;

class Animals {
public:
    string Name;

    virtual void Sound() {
        cout << "Generic Animal Sound\n";
    }
};

class Cat : public Animals {
public:
    void Sound() override {
        cout << "Meowmeow\n";
    }
};

class Dog : public Animals {
public:
    void Sound() override {
        cout << "Woofwoof\n";
    }
};

class Tiger_Family : public Animals {
public:
    void Sound() override {
        cout << "Roar\n";
    }
};

class Deer : public Animals {
public:
    void Sound() override {
        cout << "Bleat\n";
    }
};

class Tiger : public Tiger_Family {
public:
    void Sound() override {
        cout << "Tiger Roar\n";
    }
};

class Lion : public Tiger_Family {
public:
    void Sound() override {
        cout << "Lion Roar\n";
    }
};

class Leopard : public Tiger_Family {
public:
    void Sound() override {
        cout << "Leopard Roar\n";
    }
};

int main() {
    Animals* animals[7];

    Cat cat;
    Dog dog;
    Tiger_Family tigerFamily;
    Deer deer;
    Tiger tiger;
    Lion lion;
    Leopard leopard;

    animals[0] = &cat;
    animals[1] = &dog;
    animals[2] = &tigerFamily;
    animals[3] = &deer;
    animals[4] = &tiger;
    animals[5] = &lion;
    animals[6] = &leopard;

    for (int i = 0; i < 7; ++i) {
        animals[i]->Sound();
    }
    return 0;
}
