#include <iostream>
using namespace std;

class Product
{
private:
    string productName;
    float price;

public:
    Product(string name, float p)
    {
        productName = name;
        price = p;
    }

    float operator-(Product p)
    {
        return price - p.price;
    }
};

int main()
{
    Product p1("Laptop", 50000);
    Product p2("Mobile", 30000);

    float difference = p1 - p2;

    cout << "Price Difference: " << difference << endl;

    return 0;
}
