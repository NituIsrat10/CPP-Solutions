#include <iostream>
using namespace std;

class Complex
{
private:
    double real, imaginary;

public:

    Complex(double r, double i)
    {
        real = r;
        imaginary = i;
    }


    Complex operator+(Complex c)
    {
        Complex temp(real + c.real, imaginary + c.imaginary);
        return temp;
    }


    bool operator==(Complex c)
    {
        return (real == c.real && imaginary == c.imaginary);
    }


    void display()
    {
        cout << real;

        if (imaginary >= 0)
            cout << " + " << imaginary << "i";
        else
            cout << " - " << -imaginary << "i";

        cout << endl;
    }
};

int main()
{

    Complex c1(5, 3);
    Complex c2(2, 4);


    Complex sum = c1 + c2;

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    cout << "\nAddition Result: ";
    sum.display();


    if (c1 == c2)
    {
        cout << "\nBoth complex numbers are equal." << endl;
    }
    else
    {
        cout << "\nBoth complex numbers are not equal." << endl;
    }

    return 0;
}
