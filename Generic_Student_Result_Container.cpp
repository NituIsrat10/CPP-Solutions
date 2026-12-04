#include <iostream>
#include <string>
using namespace std;

template <class T>
class Result {
private:
    T value;

public:

    Result(T v) {
        value = v;
    }

    void setValue(T v) {
        value = v;
    }

    T getValue() {
        return value;
    }
};

int main() {

    Result<int> r1(0);
    Result<double> r2(0.0);
    Result<string> r3("");

    int marks;
    double gpa;
    string grade;

    cout << "Enter marks (int): ";
    cin >> marks;

    cout << "Enter GPA (double): ";
    cin >> gpa;

    cout << "Enter grade (string): ";
    cin >> grade;

    r1.setValue(marks);
    r2.setValue(gpa);
    r3.setValue(grade);

    cout << "\n--- Student Result ---" << endl;
    cout << "Marks : " << r1.getValue() << endl;
    cout << "GPA   : " << r2.getValue() << endl;
    cout << "Grade : " << r3.getValue() << endl;

    return 0;
}
