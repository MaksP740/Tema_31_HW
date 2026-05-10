//
// Created by MacBook_Air_Maks on 07.05.2026.
//

#include "Garage.h"

Garage::Garage() {
    ifstream file("ListGarage.txt");
    if (file.is_open()) {

        Vehicle* p = nullptr;
        string type = "";

        while (getline(file, type)) {
            if (type.empty()) continue;
            else if (type == "Car") {
                p = new Car();
                p->load(file);
                Garages.push_back(p);
            }
            else if (type == "Bicycle") {
                p = new Bicycle();
                p->load(file);
                Garages.push_back(p);
            }
            else if (type == "Lorry") {
                p = new Lorry();
                p->load(file);
                Garages.push_back(p);
            }
        }
        file.close();
    }
}

Garage::~Garage() {
    ofstream file("ListGarage.txt");
    if (file.is_open()) {
        for (auto it:Garages)
            it->save(file);
        file.close();
    }
    for (auto it:Garages)
        delete it;
}

void Garage::showGarage() {

    cout << "===================================" << endl;
    cout << "              ГАРАЖ               \n";
    cout << "===================================" << endl;

    if (Garages.empty()) {
        cout << "Гараж порожній" << endl;
    }

    for (auto v : Garages) {
        v->showVehicle();
    }

}

void Garage::addGarage(Vehicle *obj) {
    if (obj != nullptr) {
        Garages.push_back(obj);
    }
}

void Garage::sortYear() {

    sort(Garages.begin(), Garages.end(), [](Vehicle* a, Vehicle* b) {
        return a->getYearRelease() > b->getYearRelease();
    });
}

void Garage::removeVehicle(string VIN) {
    for (auto it = Garages.begin(); it != Garages.end(); ++it) {
        if ((*it)->getVIN() == VIN) {
            delete *it;
            Garages.erase(it);
            cout << "Транспорт видалено" << endl;
            return;
        }
    }

    cout << "Не знайдено VIN" << endl;
}

void Garage::searchType(string bodyType) {
    bool found = false;

    for (auto v : Garages) {
        if (v->type() == bodyType) {
            v->showVehicle();
            cout << "---------------------------------" << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Транспорт такого типу не знайдено!" << endl;
    }
}

void Garage::searchVin(string VIN) {
    bool found = false;

    for (int i = 0; i < Garages.size(); i++) {

        if (Garages[i]->getVIN() == VIN) {
            Garages[i]->showVehicle();
            cout << "------------------------------------\n";
            found = true;
        }
    }

    if (!found)
        cout << "Автомобіль не знайдено!\n";
}

void Garage::searchTypeSpeed(string bodyType, int maxSpeed) {
    bool found = false;

    for (auto v : Garages) {

        if (v->type() == bodyType && v->getMaxSpeed() >= maxSpeed)
        {
            v->showVehicle();
            cout << "-----------------\n";
            found = true;
        }
    }

    if (!found)
        cout << "Автомобіль не знайдено!\n";
}

void Garage::editVehicle(string VIN, string color, int price) {
    bool found = false;

    for (auto v : Garages) {
        if (v->getVIN() == VIN) {
            v->setColor(color);
            v->setPrice(price);

            cout << "Транспорт успішно оновлено!\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Транспорт з таким VIN не знайдено!\n";
    }
}
