#include <iostream>
using namespace std;

class Complex
{
private:
    int real, imaginary;

public:
    Complex(int r, int i)
    {
        real = r;
        imaginary = i;
    }


    friend Complex operator+(Complex c1, Complex c2);


    friend bool operator==(Complex c1, Complex c2);

    void display()
    {
        cout << real << " + " << imaginary << "i" << endl;
    }
};


Complex operator+(Complex c1, Complex c2)
{
    return Complex(c1.real + c2.real,
                   c1.imaginary + c2.imaginary);
}


bool operator==(Complex c1, Complex c2)
{
    return (c1.real == c2.real &&
            c1.imaginary == c2.imaginary);
}

int main()
{
    Complex c1(5, 3);
    Complex c2(2, 4);


    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();


    Complex c3 = c1 + c2;

    cout << "\nAddition Result: ";
    c3.display();


    if (c1 == c2)
    {
        cout << "Both complex numbers are equal." << endl;
    }
    else
    {
        cout << "Both complex numbers are not equal." << endl;
    }

    return 0;
}
