#include "Vehicle.h"
#pragma once
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Car : public Vehicle {
protected:
    int maxSpeed;
    string bodyType;
public:
    Car();
    Car(string Name, string Color, int Price, int YearRelease, int maxSpeed, string bodyType, string VIN);

    void setVIN(string VIN);
    void setMaxSpeed(int maxSpeed);
    void setBodyType(string bodyType);

    string getVIN() const;
    int getMaxSpeed() const;
    string getBodyType() const;


    void showVehicle() const override;
    bool check() const override;
    void save(ofstream&file) const override;
    void load(ifstream&file) override;
    string type() const override;

};


