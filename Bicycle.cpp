//
// Created by MacBook_Air_Maks on 06.05.2026.
//

#include "Bicycle.h"

Bicycle::Bicycle() {
    frameMaterial = "Не відомо";
    wheelDiameter = 0;
}

Bicycle::Bicycle(string Name, string Color, int Price, int YearRelease, int WheelDiameter, string frameMaterial)
    :Vehicle(Name, Color, Price, YearRelease, VIN, maxSpeed){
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
    cout << "           Велосопед              " << endl;
    cout << "===================================" << endl;

    cout << "Назва:         " << name << endl;
    cout << "Колір:         " << color << endl;
    cout << "Рік випуску:   " << yearRelease << endl;
    cout << "Матеріал рами: " << frameMaterial << endl;
    cout << "Діаметр коліс: " << wheelDiameter << endl;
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
}

void Bicycle::load(ifstream &file) {
    getline(file, name);
    getline(file, color);
    file >> price;
    file >> yearRelease;
    file.ignore();
    getline(file, frameMaterial);
    file >> wheelDiameter;
}

string Bicycle::type() const {
    return "Bicycle";
}
