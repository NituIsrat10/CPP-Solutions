#include <iostream>
using namespace std;

class Device {
public:
    int deviceCode;

    Device(int code) {
        deviceCode = code;
    }
};

class SecurityDevice : public Device {
public:
    SecurityDevice() : Device(101) {}
};

class EnvironmentalDevice : public Device {
public:
    EnvironmentalDevice() : Device(202) {}
};

class SmartHomeController : public SecurityDevice, public EnvironmentalDevice {
public:
    void show() {
        cout << "Without Virtual Inheritance:" << endl;

        cout << "Security Device Code: "
             << SecurityDevice::deviceCode << endl;

        cout << "Environmental Device Code: "
             << EnvironmentalDevice::deviceCode << endl;
    }
};


class Device2 {
public:
    int deviceCode;

    Device2(int code) {
        deviceCode = code;
    }

    virtual void showDetails() {
        cout << "Device Code: " << deviceCode << endl;
    }
};

class SecurityDevice2 : virtual public Device2 {
public:
    SecurityDevice2() : Device2(0) {}
};

class EnvironmentalDevice2 : virtual public Device2 {
public:
    EnvironmentalDevice2() : Device2(0) {}
};

class SmartHomeController2 : public SecurityDevice2,
                             public EnvironmentalDevice2 {
public:
    SmartHomeController2(int code)
        : Device2(code), SecurityDevice2(), EnvironmentalDevice2() {}

    void showDetails() override {
        cout << "Smart Home Controller Details:" << endl;
        cout << "Device Code: " << deviceCode << endl;
    }
};

int main() {

    SmartHomeController sh;
    sh.show();

    SmartHomeController2 smart(303);

    Device2 *ptr;

    ptr = &smart;

    cout << "\nWith Virtual Inheritance:" << endl;

    cout << "\nDynamic Binding:" << endl;
    ptr->showDetails();

    return 0;
}
