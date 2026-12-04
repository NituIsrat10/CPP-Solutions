#include <iostream>
using namespace std;


class Vehicle {
public:
    virtual void calculateRent() {
        cout << "Calculating vehicle rent..." << endl;
    }
};


class Car : public Vehicle {
private:
    double rentalRate;
    int days;

public:
    Car(double rate, int d) {
        rentalRate = rate;
        days = d;
    }

    void calculateRent() override {
        cout << "Car Rental Cost: " << rentalRate * days << endl;
    }
};


class Motorcycle : public Vehicle {
private:
    double rentalRate;
    int hours;

public:
    Motorcycle(double rate, int h) {
        rentalRate = rate;
        hours = h;
    }

    void calculateRent() override {
        cout << "Motorcycle Rental Cost: "
             << rentalRate * hours << endl;
    }
};


int main() {
    Car car(2000, 3);
    Motorcycle motorcycle(200, 5);

    Vehicle *v;


    v = &car;
    v->calculateRent();


    v = &motorcycle;
    v->calculateRent();

    return 0;
}
