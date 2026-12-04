#include <iostream>
using namespace std;

class ResultCalculator
{
public:

    int calculateTotal(int a, int b)
    {
        return a + b;
    }


    int calculateTotal(int a, int b, int c)
    {
        return a + b + c;
    }


    double calculateTotal(double a, double b)
    {
        return a + b;
    }
};

int main()
{
    ResultCalculator obj;

    int result1 = obj.calculateTotal(80, 75);
    int result2 = obj.calculateTotal(80, 75, 90);
    double result3 = obj.calculateTotal(85.5, 90.5);

    cout << "Total of two integer marks: " << result1 << endl;
    cout << "Total of three integer marks: " << result2 << endl;
    cout << "Total of two double marks: " << result3 << endl;

    return 0;
}
