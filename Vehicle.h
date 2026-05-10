#pragma once
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Vehicle {

protected:
    string name;
    string color;
    int price;
    int yearRelease;
    string VIN;
    int maxSpeed;
public:
    Vehicle();
    Vehicle(string Name, string Color, int Price, int YearRelease, string VIN, int MaxSpeed);
    virtual ~Vehicle();

    void setName(string Name);
    void setColor(string Color);
    void setPrice(int Price);
    void setYearRelease(int YearRelease);
    void setVIN(string VIN);
    void setMaxSpeed(int MaxSpeed);

    string getName() const;
    string getColor() const;
    int getPrice() const;
    int getYearRelease() const;
    string getVIN() const;
    int getMaxSpeed() const;

    virtual void showVehicle() const = 0;
    virtual bool check() const = 0;
    virtual void save(ofstream&file) const = 0;
    virtual void load(ifstream&file) = 0;
    virtual string type() const = 0;
};
