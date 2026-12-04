#include <iostream>
using namespace std;

template <class T>
class Counter {
private:
    T value;
    static int count;

public:
    Counter() {
        count++;
    }

    Counter(T v) {
        value = v;
        count++;
    }

    static void displayCount() {
        cout << "Number of objects created: " << count << endl;
    }
};


template <class T>
int Counter<T>::count = 0;

int main() {
    int n1, n2;

    cout << "How many Counter<int> objects do you want to create? ";
    cin >> n1;
    cout << "How many Counter<double> objects do you want to create? ";
    cin >> n2;


    for (int i = 0; i < n1; i++) {
        Counter<int> obj(i);
    }

    for (int i = 0; i < n2; i++) {
        Counter<double> obj(i * 1.5);
    }

    cout << "\n--- Object Counts ---" << endl;

    cout << "Counter<int>    -> ";
    Counter<int>::displayCount();

    cout << "Counter<double> -> ";
    Counter<double>::displayCount();

    cout << "\nEach template specialization has its own static member." << endl;

    return 0;
}
