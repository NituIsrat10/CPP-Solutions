#include <iostream>
using namespace std;

class Course
{
private:
    int courseId;
    string courseName;

public:
    void setCourseInfo(int id, string name)
    {
        courseId = id;
        courseName = name;
    }

    int getCourseId()
    {
        return courseId;
    }

    string getCourseName()
    {
        return courseName;
    }

    virtual void displayCourseType() = 0;
};

class TheoryCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Theory Course." << endl;
    }
};

class LabCourse : public Course
{
public:
    void displayCourseType()
    {
        cout << "This is a Lab Course." << endl;
    }
};

int main()
{
    Course *ptr;

    TheoryCourse *t = new TheoryCourse;
    t->setCourseInfo(101, "C++ Programming");

    ptr = t;
    cout << "Course ID: " << ptr->getCourseId() << endl;
    cout << "Course Name: " << ptr->getCourseName() << endl;
    ptr->displayCourseType();

    delete t;

    LabCourse *l = new LabCourse;
    l->setCourseInfo(102, "Computer Lab");

    ptr = l;
    cout << "\nCourse ID: " << ptr->getCourseId() << endl;
    cout << "Course Name: " << ptr->getCourseName() << endl;
    ptr->displayCourseType();

    delete l;

    return 0;
}
