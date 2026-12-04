#include <iostream>
using namespace std;


class Smartphone {
public:
    virtual void takeSelfie() = 0;
    virtual void makeCall() = 0;

    virtual ~Smartphone() {
    }
};


class Android : public Smartphone {
public:
    void takeSelfie() {
        cout << "Android is taking a selfie." << endl;
    }

    void makeCall() {
        cout << "Android is making a call." << endl;
    }
};


class IPhone : public Smartphone {
public:
    void takeSelfie() {
        cout << "iPhone is taking a selfie." << endl;
    }

    void makeCall() {
        cout << "iPhone is making a call." << endl;
    }
};


int main() {

    Smartphone *phone1 = new Android();
    Smartphone *phone2 = new IPhone();

    cout << "Android Operations:" << endl;
    phone1->takeSelfie();
    phone1->makeCall();

    cout << endl;

    cout << "iPhone Operations:" << endl;
    phone2->takeSelfie();
    phone2->makeCall();

    delete phone1;
    delete phone2;

    return 0;
}
