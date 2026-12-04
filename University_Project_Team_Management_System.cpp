#include <iostream>
using namespace std;

class UniversityMember {
public:
    string name;
    int id;

    UniversityMember(string n, int i) {
        name = n;
        id = i;
        cout << "UniversityMember Constructor" << endl;
    }

    virtual void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};


class ResearchStudent : virtual public UniversityMember {
public:
    ResearchStudent(string n, int i)
        : UniversityMember(n, i) {
        cout << "ResearchStudent Constructor" << endl;
    }
};


class FacultySupervisor : virtual public UniversityMember {
public:
    FacultySupervisor(string n, int i)
        : UniversityMember(n, i) {
        cout << "FacultySupervisor Constructor" << endl;
    }
};


class ProjectCoordinator : public ResearchStudent,
                           public FacultySupervisor {
public:
    ProjectCoordinator(string n, int i)
        : UniversityMember(n, i),
          ResearchStudent(n, i),
          FacultySupervisor(n, i) {
        cout << "ProjectCoordinator Constructor" << endl;
    }

    void displayDetails() override {
        cout << "\nProject Coordinator Details" << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

int main() {

    cout << "Creating Project Coordinator..." << endl;

    ProjectCoordinator p("Rahim", 101);

    cout << "\nDynamic Binding:" << endl;

    UniversityMember *ptr;

    ptr = &p;

    ptr->displayDetails();

    return 0;
}
