#include <iostream>
using namespace std;


class Shape {
protected:
    double dimension;

public:
    virtual double calculateArea() = 0;
};


class Square : public Shape {
public:
    Square(double side) {
        dimension = side;
    }

    double calculateArea() {
        return dimension * dimension;
    }
};


class Circle : public Shape {
public:
    Circle(double radius) {
        dimension = radius;
    }

    double calculateArea() {
        return 3.1416 * dimension * dimension;
    }
};

int main() {
    double side, radius;

    cout << "Enter the side of the square: ";
    cin >> side;

    Square s(side);

    cout << "Enter the radius of the circle: ";
    cin >> radius;

    Circle c(radius);

    cout << "\nArea of Square: " << s.calculateArea() << endl;
    cout << "Area of Circle: " << c.calculateArea() << endl;

    return 0;
}
