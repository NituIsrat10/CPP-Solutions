#include <iostream>
using namespace std;

class Employee
{
public:
    virtual void displayResponsibilities()
    {
        cout << "General Employee Responsibilities" << endl;
    }
};

class Teacher : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Teacher is responsible for teaching students." << endl;
    }
};

class AdministrativeOfficer : public Employee
{
public:
    void displayResponsibilities() override
    {
        cout << "Administrative Officer is responsible for managing university records." << endl;
    }
};

int main()
{
    Teacher t;
    AdministrativeOfficer a;

    Employee *ptr;

    ptr = &t;
    ptr->displayResponsibilities();

    ptr = &a;
    ptr->displayResponsibilities();

    return 0;
}
