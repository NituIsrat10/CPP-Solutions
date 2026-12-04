#include <iostream>
#include <stdexcept>
using namespace std;

class ExamResult {
private:
    float marks;

public:
    void setMarks(float m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Invalid marks! Marks must be between 0 and 100.");
        }

        marks = m;
        cout << "Marks entered successfully." << endl;
    }

    void display() {
        cout << "Student Marks: " << marks << endl;
    }
};

int main() {
    ExamResult e;
    float m;

    cout << "Enter student marks: ";
    cin >> m;

    try {
        e.setMarks(m);
        e.display();
    }
    catch (invalid_argument &e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
