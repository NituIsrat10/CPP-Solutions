#include <iostream>
using namespace std;


template <typename T>
void swapValues(T &a, T &b) {
    cout << "[Generic template called]" << endl;
    T temp = a;
    a = b;
    b = temp;
}


void swapValues(int &a, int &b) {
    cout << "[int overloaded version called]" << endl;
    int temp = a;
    a = b;
    b = temp;
}


void swapValues(double &a, double &b) {
    cout << "[double overloaded version called]" << endl;
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int i1, i2;
    double d1, d2;
    char c1, c2;


    cout << "Enter two integers: ";
    cin >> i1 >> i2;
    cout << "Before swap: " << i1 << " " << i2 << endl;
    swapValues(i1, i2);
    cout << "After swap:  " << i1 << " " << i2 << endl << endl;


    cout << "Enter two double values: ";
    cin >> d1 >> d2;
    cout << "Before swap: " << d1 << " " << d2 << endl;
    swapValues(d1, d2);
    cout << "After swap:  " << d1 << " " << d2 << endl << endl;


    cout << "Enter two characters: ";
    cin >> c1 >> c2;
    cout << "Before swap: " << c1 << " " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swap:  " << c1 << " " << c2 << endl;

    return 0;
}
