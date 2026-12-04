#include <iostream>
using namespace std;


class Person {
protected:
    string name;
    int age;

public:
    void displayPersonInfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    void setPersonInfo(string n, int a) {
        name = n;
        age = a;
    }
};


class Employee : public Person {
private:
    int employeeID;
    double salary;

public:
    void setEmployeeInfo(string n, int a, int id, double s) {
        setPersonInfo(n, a);
        employeeID = id;
        salary = s;
    }

    void displayEmployeeInfo() {
        displayPersonInfo();

        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee emp;

    emp.setEmployeeInfo("Rahim", 25, 101, 30000);

    cout << "----- Employee Information -----" << endl;
    emp.displayEmployeeInfo();

    return 0;
}
