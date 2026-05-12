#include <iostream>
#include <string>

using namespace std;

class Ship {
public:
    Ship(const string& name, const string& yearBuilt)
        : name(name), yearBuilt(yearBuilt) {}

    const string& GetName() const {
        return name;
    }

    const string& GetYearBuilt() const {
        return yearBuilt;
    }

    virtual void Print() const {
        cout << "Ship Name: " << name << ", Year Built: " << yearBuilt << endl;
    }

private:
    string name;
    string yearBuilt;
};

class CruiseShip : public Ship {
public:
    CruiseShip(const string& name, const string& yearBuilt, int maxPassengers)
        : Ship(name, yearBuilt), maxPassengers(maxPassengers) {}

    int GetMaxPassengers() const {
        return maxPassengers;
    }

    void Print() const override {
        cout << "Cruise Ship Name: " << GetName() << ", Max Passengers: " << maxPassengers << endl;
    }

private:
    int maxPassengers;
};

class CargoShip : public Ship {
public:
    CargoShip(const string& name, const string& yearBuilt, int cargoCapacity)
        : Ship(name, yearBuilt), cargoCapacity(cargoCapacity) {}

    int GetCargoCapacity() const {
        return cargoCapacity;
    }

    void Print() const override {
        cout << "Cargo Ship Name: " << GetName() << ", Cargo Capacity: " << cargoCapacity << " tons" << endl;
    }

private:
    int cargoCapacity;
};

int main() {
    const int arraySize = 3;
    Ship* ships[arraySize];

    ships[0] = new Ship("Ship1", "2000");
    ships[1] = new CruiseShip("CruiseShip1", "2010", 500);
    ships[2] = new CargoShip("CargoShip1", "2020", 1000);

    for (int i = 0; i < arraySize; ++i) {
        ships[i]->Print();
    }

    // Cleanup
    for (int i = 0; i < arraySize; ++i) {
        delete ships[i];
    }

    return 0;
}
