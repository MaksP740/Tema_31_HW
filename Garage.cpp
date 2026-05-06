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

            getline(file, type);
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

    for (auto v : Garages) {
        v->showVehicle();
        cout << "-------------------------------" << endl;
    }
}

void Garage::addGarage(Vehicle *obj) {
    if (obj != nullptr) {
        Garages.push_back(obj);
    }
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
}

void Garage::searchVin(string VIN) {
}

void Garage::searchTypeSpeed(string bodyType, int maxSpeed) {
}

void Garage::editVehicle(string VIN, string color, int price) {
}
