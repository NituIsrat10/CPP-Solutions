#include <iostream>
using namespace std;


class University {
public:
    void universityInfo() {
        cout << "University Name: BUBT University" << endl;
    }
};


class Department : public University {
public:
    void departmentInfo() {
        cout << "Department Name: Computer Science and Engineering" << endl;
    }
};


class Student : public Department {
public:
    int studentID;
    string studentName;

    void studentInfo() {
        cout << "Student ID: " << studentID << endl;
        cout << "Student Name: " << studentName << endl;
    }
};

int main() {
    Student s;

    s.studentID = 186;
    s.studentName = "Nitu";

    cout << "University Academic Information" << endl;
    cout << "--------------------------------" << endl;

    s.universityInfo();
    s.departmentInfo();
    s.studentInfo();

    return 0;
}
