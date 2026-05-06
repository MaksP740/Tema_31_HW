#include "Vehicle.h"
#pragma once
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Lorry : public Vehicle {
protected:
    int loadCapacity;
public:
    Lorry();
    Lorry(string Name, string Color, int Price, int YearRelease, int loadCapacity, string VIN);

    void setloadCapacity(int loadCapacity);

    int getloadCapacity() const;

    void showVehicle() const override;
    bool check() const override;
    void save(ofstream&file) const override;
    void load(ifstream&file) override;
    string type() const override;

};


