#include <iostream>
using namespace std;

class Student
{
private:
    string studentName;
    float cgpa;

public:
    Student(string name, float c)
    {
        studentName = name;
        cgpa = c;
    }

    bool operator >(Student obj)
    {
        return cgpa > obj.cgpa;
    }

    string getName()
    {
        return studentName;
    }
};

int main()
{
    Student s1("Rahim", 3.50);
    Student s2("Karim", 3.80);

    if (s1 > s2)
    {
        cout << s1.getName() << " has the higher CGPA." << endl;
    }
    else
    {
        cout << s2.getName() << " has the higher CGPA." << endl;
    }

    return 0;
}
