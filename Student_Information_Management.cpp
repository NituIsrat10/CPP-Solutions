#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int studentId;
    string studentName;
    double cgpa;

public:

    void setStudentId(int studentId) {
        this->studentId = studentId;
    }

    void setStudentName(string studentName) {
        this->studentName = studentName;
    }

    void setCgpa(double cgpa) {
        this->cgpa = cgpa;
    }


    int getStudentId() {
        return studentId;
    }

    string getStudentName() {
        return studentName;
    }

    double getCgpa() {
        return cgpa;
    }
};

int main() {
    Student s1;

    int id;
    string name;
    double cg;

    cout << "Enter Student ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter CGPA: ";
    cin >> cg;

    s1.setStudentId(id);
    s1.setStudentName(name);
    s1.setCgpa(cg);


    cout << "\n--- Student Information ---" << endl;

    cout << "Student ID: " << s1.getStudentId() << endl;
    cout << "Student Name: " << s1.getStudentName() << endl;
    cout << "CGPA: " << s1.getCgpa() << endl;

    return 0;
}
