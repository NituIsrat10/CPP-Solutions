#include <iostream>
using namespace std;


class Vehicle {
public:
    void displayVehicleInfo() {
        cout << "This is a vehicle." << endl;
    }
};


class Car : public Vehicle {
public:
    void carInfo() {
        cout << "Car Brand: Toyota" << endl;
        cout << "Number of Doors: 4" << endl;
    }
};


class Bus : public Vehicle {
public:
    void busInfo() {
        cout << "Bus Route Number: 25" << endl;
        cout << "Passenger Capacity: 50" << endl;
    }
};

int main() {

    Car c;
    Bus b;

    cout << "----- Car Information -----" << endl;
    c.displayVehicleInfo();
    c.carInfo();

    cout << endl;

    cout << "----- Bus Information -----" << endl;
    b.displayVehicleInfo();
    b.busInfo();

    return 0;
}
