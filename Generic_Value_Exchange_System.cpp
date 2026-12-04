#include <iostream>
using namespace std;

template <typename T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{

    int i1, i2;
    cout << "Enter two integers: ";
    cin >> i1 >> i2;

    cout << "\nBefore swapping: a = " << i1 << ", b = " << i2 << endl;
    swapValues(i1, i2);
    cout << "After swapping:  a = " << i1 << ", b = " << i2 << endl;


    double d1, d2;
    cout << "\nEnter two decimal numbers: ";
    cin >> d1 >> d2;

    cout << "\nBefore swapping: a = " << d1 << ", b = " << d2 << endl;
    swapValues(d1, d2);
    cout << "After swapping:  a = " << d1 << ", b = " << d2 << endl;


    char c1, c2;
    cout << "\nEnter two characters: ";
    cin >> c1 >> c2;

    cout << "\nBefore swapping: a = " << c1 << ", b = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swapping:  a = " << c1 << ", b = " << c2 << endl;

    return 0;
}
