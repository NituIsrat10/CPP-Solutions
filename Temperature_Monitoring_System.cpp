#include <iostream>
using namespace std;

class Temperature
{
private:
    float value;

public:
    Temperature(float v)
    {
        value = v;
    }

    Temperature operator-()
    {
        return Temperature(-value);
    }

    void display()
    {
        cout << "Temperature: " << value << endl;
    }
};

int main()
{
    Temperature t1(25.5);

    cout << "Original Temperature:" << endl;
    t1.display();

    Temperature t2 = -t1;

    cout << "Modified Temperature:" << endl;
    t2.display();

    return 0;
}
