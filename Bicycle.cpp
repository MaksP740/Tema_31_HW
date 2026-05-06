//
// Created by MacBook_Air_Maks on 06.05.2026.
//

#include "Bicycle.h"

Bicycle::Bicycle() {
    frameMaterial = "Не відомо";
    wheelDiameter = 0;
}

Bicycle::Bicycle(string Name, string Color, int Price, int YearRelease, int WheelDiameter, string frameMaterial, string VIN)
    :Vehicle(Name, Color, Price, YearRelease, VIN){
    this->wheelDiameter = WheelDiameter;
    this->frameMaterial = frameMaterial;
}

void Bicycle::setWheelDiameter(int newWheelDiameter) {
    this->wheelDiameter = newWheelDiameter;
}

void Bicycle::setFrameMaterial(string frameMaterial) {
    this->frameMaterial = frameMaterial;
}

int Bicycle::getWheelDiameter() const {
    return wheelDiameter;
}

string Bicycle::getFrameMaterial() const {
    return frameMaterial;
}

void Bicycle::showVehicle() const {
    cout << "===================================" << endl;
    cout << "           Велосипед              " << endl;
    cout << "===================================" << endl;

    cout << "Назва:         " << name << endl;
    cout << "Колір:         " << color << endl;
    cout << "Рік випуску:   " << yearRelease << endl;
    cout << "Матеріал рами: " << frameMaterial << endl;
    cout << "Діаметр коліс: " << wheelDiameter << "\"" << endl;
    cout << "Ціна:          " << price << " $" << endl;
}

bool Bicycle::check() const {
    return wheelDiameter > 0 && price > 0;
}

void Bicycle::save(ofstream &file) const {
    file << type() << endl;
    file << name << endl;
    file << color << endl;
    file << price << endl;
    file << yearRelease << endl;
    file << frameMaterial << endl;
    file << wheelDiameter << endl;
    file << VIN << endl;
}

void Bicycle::load(ifstream &file) {
    getline(file,name);
    getline(file,color);
    getline(file,VIN);
    file >> price;
    file >> yearRelease;
    file >> wheelDiameter;
    getline(file,frameMaterial);
}

string Bicycle::type() const {
    return "Bicycle";
}
