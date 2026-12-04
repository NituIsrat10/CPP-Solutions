#include <iostream>
using namespace std;


class CourseRegistration
{
public:
    void registerCourse(int studentID)
    {
        cout << "Registration using Student ID: "
             << studentID << endl;
    }

    void registerCourse(string studentName)
    {
        cout << "Registration using Student Name: "
             << studentName << endl;
    }

    void registerCourse(int studentID, string courseName)
    {
        cout << "Student ID: " << studentID << endl;
        cout << "Course Name: " << courseName << endl;
    }
};


class Department
{
public:
    virtual void processRegistration()
    {
        cout << "Department is processing registration." << endl;
    }
};

class CSE : public Department
{
public:
    void processRegistration() override
    {
        cout << "CSE Department is processing course registration." << endl;
    }
};

class BBA : public Department
{
public:
    void processRegistration() override
    {
        cout << "BBA Department is processing course registration." << endl;
    }
};

int main()
{

    CourseRegistration c;

    cout << "Compile-Time Polymorphism:" << endl;

    c.registerCourse(101);
    c.registerCourse("Rahim");
    c.registerCourse(101, "C++ Programming");


    cout << "\nRun-Time Polymorphism:" << endl;

    CSE cse;
    BBA bba;

    Department *ptr;

    ptr = &cse;
    ptr->processRegistration();

    ptr = &bba;
    ptr->processRegistration();

    return 0;
}
