#include <iostream>
#include <stdexcept>
using namespace std;

class Inventory {
private:
    string productName;
    int quantity;

public:
    Inventory(string name, int qty) {
        productName = name;
        quantity = qty;
    }

    void purchase(int qty) {
        try {
            if (qty <= 0) {
                throw invalid_argument("Quantity must be positive!");
            }

            if (qty > quantity) {
                throw runtime_error("Insufficient stock!");
            }

            quantity = quantity - qty;

            cout << "Purchase successful!" << endl;
            cout << "Product Name: " << productName << endl;
            cout << "Purchased Quantity: " << qty << endl;
            cout << "Remaining Stock: " << quantity << endl;
        }

        catch (invalid_argument &e) {
            cout << "Invalid Argument: " << e.what() << endl;
        }

        catch (runtime_error &e) {
            cout << "Runtime Error: " << e.what() << endl;
        }
    }
};

int main() {
    Inventory p1("Laptop", 10);

    cout << "Product Inventory Management System" << endl;
    cout << "-------------------------------" << endl;

    p1.purchase(3);

    cout << endl;
    p1.purchase(-2);

    cout << endl;
    p1.purchase(15);

    return 0;
}
