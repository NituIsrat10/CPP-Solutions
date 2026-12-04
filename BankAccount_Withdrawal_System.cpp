#include <iostream>
#include <stdexcept>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        try {
            if (amount <= 0) {
                throw invalid_argument("Invalid withdrawal amount!");
            }

            if (amount > balance) {
                throw runtime_error("Insufficient balance!");
            }

            balance -= amount;

            cout << "Withdrawal successful!" << endl;
            cout << "Withdrawn Amount: " << amount << endl;
            cout << "Remaining Balance: " << balance << endl;
        }

        catch (invalid_argument &e) {
            cout << "Invalid Argument Exception: " << e.what() << endl;
        }

        catch (runtime_error &e) {
            cout << "Runtime Error Exception: " << e.what() << endl;
        }

        catch (...) {
            cout << "An unknown error occurred!" << endl;
        }
    }
};

int main() {
    BankAccount account(5000);

    cout << "Initial Balance: 5000" << endl;

    account.withdraw(2000);

    cout << endl;
    account.withdraw(-500);

    cout << endl;
    account.withdraw(4000);

    return 0;
}
