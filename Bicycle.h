#include "Vehicle.h"
#pragma once
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Bicycle : public Vehicle {
protected:
    string frameMaterial;
    int wheelDiameter;
public:
    Bicycle();
    Bicycle(string Name, string Color, int Price, int YearRelease, int WheelDiameter, string frameMaterial, string VIN);

    void setWheelDiameter(int newWheelDiameter);
    void setFrameMaterial(string frameMaterial);

    int getWheelDiameter() const;
    string getFrameMaterial() const;

    void showVehicle() const override;
    bool check() const override;
    void save(ofstream&file) const override;
    void load(ifstream&file) override;
    string type() const override;
};


