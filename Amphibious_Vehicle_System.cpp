#include <iostream>
using namespace std;


class LandVehicle {
public:
    void landInfo() {
        cout << "This vehicle can travel on land." << endl;
    }
};


class WaterVehicle {
public:
    void waterInfo() {
        cout << "This vehicle can travel on water." << endl;
    }
};


class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void displayVehicleType() {
        cout << "This is an Amphibious Vehicle." << endl;
        cout << "It can travel both on land and water." << endl;
    }
};

int main() {

    AmphibiousVehicle obj;

    obj.landInfo();
    obj.waterInfo();
    obj.displayVehicleType();

    return 0;
}
