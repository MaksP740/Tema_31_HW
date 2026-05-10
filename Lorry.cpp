//
// Created by MacBook_Air_Maks on 07.05.2026.
//

#include "Lorry.h"

Lorry::Lorry() {
    loadCapacity = 0;
}

Lorry::Lorry(string Name, string Color, int Price, int YearRelease, int loadCapacity, string VIN)
    :Vehicle(Name, Color, Price, YearRelease, VIN, maxSpeed) {

    this->loadCapacity = loadCapacity;
}

void Lorry::setloadCapacity(int loadCapacity) {
    this->loadCapacity = loadCapacity;
}

int Lorry::getloadCapacity() const {
    return loadCapacity;
}

void Lorry::showVehicle() const {
    cout << "===================================" << endl;
    cout << "          Вантажівка               " << endl;
    cout << "===================================" << endl;
    cout << "Назва:              " << name << endl;
    cout << "Колір:              " << color << endl;
    cout << "VIN:                " << VIN << endl;
    cout << "Рік випуску:        " << yearRelease << endl;
    cout << "Вантажопідйомність: " << loadCapacity << " т." << endl;
    cout << "Ціна:               " << price << " $" << endl;
}

bool Lorry::check() const {
    return loadCapacity > 0;
}

void Lorry::save(ofstream &file) const {
    file << type() << endl;
    file << name << endl;
    file << color << endl;
    file << VIN << endl;
    file << price << endl;
    file << yearRelease << endl;
    file << loadCapacity << endl;
}

void Lorry::load(ifstream &file) {
    getline(file, name);
    getline(file, color);
    getline(file, VIN);
    file >> price;
    file >> yearRelease;
    file >> loadCapacity;
}

string Lorry::type() const {
    return "Lorry";
}
