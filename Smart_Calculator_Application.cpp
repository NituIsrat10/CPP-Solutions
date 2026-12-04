#include <iostream>
using namespace std;

class Number
{
private:
    int value;

public:
    Number(int v)
    {
        value = v;
    }

    friend Number operator+(Number n, int x);
    friend Number operator-(int x, Number n);

    void display()
    {
        cout << value << endl;
    }
};


Number operator+(Number n, int x)
{
    return Number(n.value + x);
}


Number operator-(int x, Number n)
{
    return Number(x - n.value);
}

int main()
{
    Number obj1(0), obj2(50);


    obj1 = obj2 + 100;

    cout << "Result of obj1 = obj2 + 100: ";
    obj1.display();


    obj1 = 200 - obj2;

    cout << "Result of obj1 = 200 - obj2: ";
    obj1.display();

    return 0;
}
