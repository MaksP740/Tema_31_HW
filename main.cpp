#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Bicycle.h"
#include "Lorry.h"
#include "Garage.h"

using namespace std;

int main() {

    Garage garage;
    int choice;

    do {
        cout << "\n====================================\n";
        cout << "            ГАРАЖ СИСТЕМА           \n";
        cout << "====================================\n";
        cout << " 1. Додати транспорт\n";
        cout << " 2. Показати всі транспортні засоби\n";
        cout << " 3. Пошук по VIN\n";
        cout << " 4. Пошук по типу\n";
        cout << " 5. Редагувати транспорт\n";
        cout << " 6. Видалити транспорт\n";
        cout << " 0. Вихід\n";
        cout << "====================================\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        cout << "------------------------------------\n";

        switch (choice) {

        case 1: {
            int type;
            cout << "Оберіть тип:\n";
            cout << "1 - Автомобіль\n";
            cout << "2 - Велисопед\n";
            cout << "3 - Вантажівка\n";
            cout << "Вибір: ";
            cin >> type;

            string name, color, bodyType, VIN;
            int price, yearRelease;

            cout << "Назва: ";
            cin >> name;

            cin.ignore();
            cout << "Колір: ";
            cin >> color;

            cout << "Ціна: ";
            cin >> price;

            cout << "Рік випуску: ";
            cin >> yearRelease;

            if (type == 1) {
                int maxSpeed;
                cout << "Макс швидкість: ";
                cin >> maxSpeed;

                cout << "VIN: ";
                cin >> VIN;

                garage.addGarage(new Car(name, color, price, yearRelease, maxSpeed, "Car", VIN));
            }

            else if (type == 2) {
                int wheel;
                string material;

                cout << "Матеріал рами: ";
                cin >> material;

                cout << "Діаметр коліс: ";
                cin >> wheel;

                garage.addGarage(new Bicycle(name, color, price, yearRelease, wheel, material, VIN));
            }

            else if (type == 3) {
                int loadCapacity;
                string VIN;

                cout << "Вантажопідйомність: ";
                cin >> loadCapacity;
                cout << "VIN: ";
                cin >> VIN;

                garage.addGarage(new Lorry(name, color, price, yearRelease, loadCapacity, VIN));
            }

            cout << "Додано успішно!\n";
            break;
        }

        case 2: {
            garage.showGarage();
            break;
        }

        case 3: {
            string vin;
            cout << "Введіть VIN: ";
            cin >> vin;
            garage.searchVin(vin);
            break;
        }

        case 4: {
            string type;
            cout << "Введіть тип (Car/Bicycle/Lorry): ";
            cin >> type;
            garage.searchType(type);
            break;
        }

        case 5: {
            string vin, color;
            int price;

            cout << "VIN: ";
            cin >> vin;

            cout << "Новий колір: ";
            cin >> color;

            cout << "Нова ціна: ";
            cin >> price;

            garage.editVehicle(vin, color, price);
            break;
        }

        case 6: {
            string vin;
            cout << "VIN для видалення: ";
            cin >> vin;
            garage.removeVehicle(vin);
            break;
        }

        case 0:
            cout << "Вихід з програми...\n";
            break;

        default:
            cout << "Невірний вибір!\n";
        }

    } while (choice != 0);

    return 0;
}