#include <iostream>
using namespace std;

class DiscountCalculator
{
public:

    double calculateDiscount(double price)
    {
        return price * 0.10;
    }


    double calculateDiscount(double price, double percentage)
    {
        return price * percentage / 100;
    }


    double calculateDiscount(double price, double percentage, double coupon)
    {
        return (price * percentage / 100) + coupon;
    }
};

int main()
{
    DiscountCalculator obj;

    double price = 1000;

    double discount1 = obj.calculateDiscount(price);
    double discount2 = obj.calculateDiscount(price, 20);
    double discount3 = obj.calculateDiscount(price, 20, 100);

    cout << "Product Price: " << price << endl;

    cout << "\nDiscount for regular customer: " << discount1 << endl;
    cout << "Final Price: " << price - discount1 << endl;

    cout << "\nDiscount with percentage: " << discount2 << endl;
    cout << "Final Price: " << price - discount2 << endl;

    cout << "\nDiscount with coupon: " << discount3 << endl;
    cout << "Final Price: " << price - discount3 << endl;

    return 0;
}
