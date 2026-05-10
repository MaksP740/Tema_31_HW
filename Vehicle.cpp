#include "Vehicle.h"

Vehicle::Vehicle() {
    name = "Не відомо";
    color = "Не відомо";
    price = 0;
    yearRelease = 0;
    VIN = "Не відомо";
    maxSpeed = 0;
}

Vehicle::Vehicle(string Name, string Color, int Price, int YearRelease, string VIN, int MaxSpeed) {
    this->name = Name;
    this->color = Color;
    this->price = Price;
    this->yearRelease = YearRelease;
    this->VIN = VIN;
    this->maxSpeed = MaxSpeed;
}

Vehicle::~Vehicle() {
}

void Vehicle::setName(string Name) {
    this->name = Name;
}

void Vehicle::setColor(string Color) {
    this->color = Color;
}

void Vehicle::setPrice(int Price) {
    this->price = Price;
}

void Vehicle::setYearRelease(int YearRelease) {
    this->yearRelease = YearRelease;
}

void Vehicle::setVIN(string VIN) {
    this->VIN = VIN;
}

void Vehicle::setMaxSpeed(int MaxSpeed) {
    this->maxSpeed = MaxSpeed;
}

int Vehicle::getMaxSpeed() const {
    return maxSpeed;
}

string Vehicle::getName() const {
    return name;
}

string Vehicle::getColor() const {
    return color;
}

int Vehicle::getPrice() const {
    return price;
}

int Vehicle::getYearRelease() const {
    return yearRelease;
}

string Vehicle::getVIN() const {
    return VIN;
}
