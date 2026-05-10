//
// Created by MacBook_Air_Maks on 05.05.2026.
//

#include "Car.h"

Car::Car() {
    VIN = "Не відомо";
    maxSpeed = 0;
    bodyType = "Не відомо";
}

Car::Car(string Name, string Color, int Price, int YearRelease, int maxSpeed, string bodyType, string VIN)
    : Vehicle(Name, Color, Price, YearRelease, VIN, maxSpeed) {
    this->VIN = VIN;
    this->maxSpeed = maxSpeed;
    this->bodyType = bodyType;

}

void Car::setVIN(string VIN) {
    this->VIN = VIN;
}

void Car::setMaxSpeed(int maxSpeed) {
    this->maxSpeed = maxSpeed;
}

void Car::setBodyType(string bodyType) {
    this->bodyType = bodyType;
}

string Car::getVIN() const {
    return VIN;
}

int Car::getMaxSpeed() const {
    return maxSpeed;
}

string Car::getBodyType() const {
    return bodyType;
}


void Car::showVehicle() const {
    cout << "===================================" << endl;
    cout << "            Автомобіль              \n";
    cout << "===================================" << endl;
    cout << "Назва:          " << name << endl;
    cout << "VIN:            " << VIN << endl;
    cout << "Колір:          " << color << endl;
    cout << "Макс швидкість: " << maxSpeed << " км/год" << endl;
    cout << "Рік випуску:    " << yearRelease << endl;
    cout << "Кузов:          " << bodyType << endl;
    cout << "Ціна:           " << price << " $" << endl;
}

bool Car::check() const {
    return !VIN.empty();
}

void Car::save(ofstream &file) const {
    file << type() << endl;
    file << name << endl;
    file << VIN << endl;
    file << color << endl;
    file << maxSpeed << endl;
    file << yearRelease << endl;
    file << bodyType << endl;
    file << price << endl;
}

void Car::load(ifstream &file) {
    getline(file, name);
    getline(file, VIN);
    getline(file, color);
    file >> maxSpeed;
    file >> yearRelease;
    file.ignore();
    getline(file, bodyType);
    file >> price;
}

string Car::type() const {
    return "Car";
}
