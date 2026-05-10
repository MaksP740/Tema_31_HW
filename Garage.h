#pragma once
#include "Car.h"
#include "Bicycle.h"
#include "Vehicle.h"
#include "Lorry.h"
#include <vector>
#include <algorithm>

class Garage {
    vector<Vehicle*> Garages;
public:
    Garage();
    ~Garage();

    void showGarage();
    void addGarage(Vehicle* obj);
    void sortYear();
    void removeVehicle(string VIN);
    void searchType(string bodyType);
    void searchVin(string VIN);
    void searchTypeSpeed(string bodyType, int maxSpeed);
    void editVehicle(string VIN, string color, int price);
};

