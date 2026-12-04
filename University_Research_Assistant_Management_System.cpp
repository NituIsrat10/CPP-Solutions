#include <iostream>
using namespace std;

class Person {
public:
    int id;
    string name;

    Person(int i, string n) {
        id = i;
        name = n;
    }
};

class Student : public Person {
public:
    Student() : Person(101, "Student") {}
};

class Employee : public Person {
public:
    Employee() : Person(202, "Employee") {}
};

class ResearchAssistant : public Student, public Employee {
public:
    void show() {
        cout << "Without Virtual Inheritance:" << endl;

        cout << "Student ID: " << Student::id << endl;
        cout << "Student Name: " << Student::name << endl;

        cout << "Employee ID: " << Employee::id << endl;
        cout << "Employee Name: " << Employee::name << endl;
    }
};


class Person2 {
public:
    int id;
    string name;

    Person2(int i, string n) {
        id = i;
        name = n;
    }

    virtual void displayInfo() {
        cout << "Person ID: " << id << endl;
        cout << "Person Name: " << name << endl;
    }
};

class Student2 : virtual public Person2 {
public:
    Student2() : Person2(0, "") {}
};

class Employee2 : virtual public Person2 {
public:
    Employee2() : Person2(0, "") {}
};

class ResearchAssistant2 : public Student2, public Employee2 {
public:
    ResearchAssistant2(int i, string n)
        : Person2(i, n), Student2(), Employee2() {}

    void displayInfo() override {
        cout << "\nWith Virtual Inheritance:" << endl;
        cout << "Research Assistant ID: " << id << endl;
        cout << "Research Assistant Name: " << name << endl;
    }
};

int main() {

    ResearchAssistant ra;
    ra.show();

    ResearchAssistant2 ra2(303, "Rahim");

    Person2 *ptr;

    ptr = &ra2;

    cout << "\nDynamic Binding:" << endl;
    ptr->displayInfo();

    return 0;
}
