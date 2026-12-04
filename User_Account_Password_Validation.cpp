#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class UserAccount {
public:
    void setPassword(string password) {
        bool upper = false;
        bool lower = false;
        bool digit = false;
        bool special = false;

        if (password.length() < 6) {
            throw invalid_argument("Password must contain at least 6 characters.");
        }

        for (int i = 0; i < password.length(); i++) {
            if (isupper(password[i])) {
                upper = true;
            }
            else if (islower(password[i])) {
                lower = true;
            }
            else if (isdigit(password[i])) {
                digit = true;
            }
            else {
                special = true;
            }
        }

        if (!upper || !lower || !digit || !special) {
            throw invalid_argument("Password must contain uppercase, lowercase, digit and special character.");
        }

        cout << "Password is valid!" << endl;
    }
};

int main() {
    UserAccount user;
    string password;

    cout << "Enter your password: ";
    cin >> password;

    try {
        user.setPassword(password);
    }
    catch (invalid_argument &e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
