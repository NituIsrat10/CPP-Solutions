#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    BankAccount(double b)
    {
        balance = b;
    }

    BankAccount operator +(BankAccount obj)
    {
        BankAccount temp(0);
        temp.balance = balance + obj.balance;
        return temp;
    }

    void display()
    {
        cout << "Total Balance: " << balance << endl;
    }
};

int main()
{
    BankAccount account1(5000);
    BankAccount account2(3000);

    BankAccount account3 = account1 + account2;

    account3.display();

    return 0;
}
