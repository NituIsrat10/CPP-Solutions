#include <iostream>
using namespace std;

class HospitalMember {
public:
    int id;
    string name;

    HospitalMember(int i, string n) {
        id = i;
        name = n;
    }
};

class Doctor : public HospitalMember {
public:
    Doctor() : HospitalMember(101, "Rahim") {}
};

class AdministrativeOfficer : public HospitalMember {
public:
    AdministrativeOfficer() : HospitalMember(102, "Karim") {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    void show() {
        cout << "Without Virtual Inheritance:" << endl;

        cout << "Doctor ID: " << Doctor::id << endl;
        cout << "Doctor Name: " << Doctor::name << endl;

        cout << "Administrative Officer ID: "
             << AdministrativeOfficer::id << endl;

        cout << "Administrative Officer Name: "
             << AdministrativeOfficer::name << endl;
    }
};


class HospitalMemberV {
public:
    int id;
    string name;

    HospitalMemberV(int i, string n) {
        id = i;
        name = n;
    }

    virtual void displayRole() {
        cout << "Hospital Member" << endl;
    }
};

class DoctorV : virtual public HospitalMemberV {
public:
    DoctorV() : HospitalMemberV(0, "") {}
};

class AdministrativeOfficerV : virtual public HospitalMemberV {
public:
    AdministrativeOfficerV() : HospitalMemberV(0, "") {}
};

class MedicalDirectorV : public DoctorV, public AdministrativeOfficerV {
public:
    MedicalDirectorV(int i, string n)
        : HospitalMemberV(i, n),
          DoctorV(), AdministrativeOfficerV() {}

    void displayRole() override {
        cout << "Medical Director Details:" << endl;
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Role: Medical Director" << endl;
    }
};

int main() {

    MedicalDirector md;
    md.show();

    MedicalDirectorV mdv(103, "Hasan");

    HospitalMemberV *ptr;

    ptr = &mdv;

    cout << "\nWith Virtual Inheritance:" << endl;

    ptr->displayRole();

    return 0;
}
