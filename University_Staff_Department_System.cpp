#include <iostream>
#include <string>
using namespace std;


class Person {
protected:
    string name;
    int id;

public:
    Person() {
        name = "";
        id = 0;
    }

    Person(string n, int i) {
        name = n;
        id = i;
    }

    virtual void displayRole() {
        cout << "Person: " << name << " (ID: " << id << ")" << endl;
    }

    virtual ~Person() {}
};


class AcademicStaff : virtual public Person {
protected:
    string subject;

public:
    AcademicStaff() {
        subject = "";
    }

    AcademicStaff(string n, int i, string s) : Person(n, i) {
        subject = s;
    }

    void displayRole() override {
        cout << "Role: Academic Staff" << endl;
        cout << "Name: " << name << ", ID: " << id << endl;
        cout << "Teaches: " << subject << endl;
    }
};


class AdministrativeStaff : virtual public Person {
protected:
    string office;

public:
    AdministrativeStaff() {
        office = "";
    }

    AdministrativeStaff(string n, int i, string o) : Person(n, i) {
        office = o;
    }

    void displayRole() override {
        cout << "Role: Administrative Staff" << endl;
        cout << "Name: " << name << ", ID: " << id << endl;
        cout << "Office: " << office << endl;
    }
};


class DepartmentHead : public AcademicStaff, public AdministrativeStaff {
private:
    string department;

public:
    DepartmentHead(string n, int i, string s, string o, string d)
        : Person(n, i), AcademicStaff(n, i, s), AdministrativeStaff(n, i, o) {
        department = d;
    }

    void displayRole() override {
        cout << "Role: Department Head" << endl;
        cout << "Name: " << name << ", ID: " << id << endl;
        cout << "Department: " << department << endl;
        cout << "Teaches: " << subject << endl;
        cout << "Office: " << office << endl;
    }
};


template <typename T>
void displayValue(T value) {
    cout << "Value: " << value << endl;
}

int main() {
    string name, subject, office, dept;
    int id;


    cout << "Enter Academic Staff details" << endl;
    cout << "Name: ";
    getline(cin, name);
    cout << "ID: ";
    cin >> id;
    cin.ignore();
    cout << "Subject: ";
    getline(cin, subject);
    AcademicStaff a(name, id, subject);


    cout << "\nEnter Administrative Staff details" << endl;
    cout << "Name: ";
    getline(cin, name);
    cout << "ID: ";
    cin >> id;
    cin.ignore();
    cout << "Office: ";
    getline(cin, office);
    AdministrativeStaff ad(name, id, office);


    cout << "\nEnter Department Head details" << endl;
    cout << "Name: ";
    getline(cin, name);
    cout << "ID: ";
    cin >> id;
    cin.ignore();
    cout << "Subject: ";
    getline(cin, subject);
    cout << "Office: ";
    getline(cin, office);
    cout << "Department: ";
    getline(cin, dept);
    DepartmentHead d(name, id, subject, office, dept);


    Person *ptr;

    cout << "\n--- Dynamic Binding ---\n";

    ptr = &a;
    ptr->displayRole();
    cout << endl;

    ptr = &ad;
    ptr->displayRole();
    cout << endl;

    ptr = &d;
    ptr->displayRole();
    cout << endl;


    cout << "--- Function Template ---\n";
    displayValue(id);
    displayValue(75.5);
    displayValue('A');
    displayValue(dept);

    return 0;
}
