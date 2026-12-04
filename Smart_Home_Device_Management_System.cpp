#include <iostream>
using namespace std;

class SmartDevice
{
public:
    virtual void turnOn()
    {
        cout << "Smart Device is turned on." << endl;
    }
};

class SmartLight : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Light is turned on." << endl;
    }
};

class SmartFan : public SmartDevice
{
public:
    void turnOn() override
    {
        cout << "Smart Fan is turned on." << endl;
    }
};

int main()
{
    SmartLight light;
    SmartFan fan;

    SmartDevice *ptr;

    ptr = &light;
    ptr->turnOn();

    ptr = &fan;
    ptr->turnOn();

    return 0;
}
