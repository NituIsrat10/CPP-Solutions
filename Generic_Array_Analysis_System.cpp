#include <iostream>
#include <cstddef>
using namespace std;

template <typename T, size_t N>
bool secondLargest(T (&arr)[N], T &result)
{
    if (N < 2)
        return false;


    T largest = arr[0];
    for (size_t i = 1; i < N; i++)
    {
        if (arr[i] > largest)
            largest = arr[i];
    }


    bool found = false;
    T second = arr[0];
    for (size_t i = 0; i < N; i++)
    {
        if (arr[i] < largest)
        {
            if (!found || arr[i] > second)
            {
                second = arr[i];
                found = true;
            }
        }
    }

    if (found)
        result = second;

    return found;
}

int main()
{

    int intArr[6];
    int intResult;

    cout << "Enter 6 integers: ";
    for (int i = 0; i < 6; i++)
        cin >> intArr[i];

    if (secondLargest(intArr, intResult))
        cout << "Second largest integer = " << intResult << endl;
    else
        cout << "No second largest integer found." << endl;


    double dblArr[5];
    double dblResult;

    cout << "\nEnter 5 decimal numbers: ";
    for (int i = 0; i < 5; i++)
        cin >> dblArr[i];

    if (secondLargest(dblArr, dblResult))
        cout << "Second largest double = " << dblResult << endl;
    else
        cout << "No second largest double found." << endl;


    char chArr[4];
    char chResult;

    cout << "\nEnter 4 characters: ";
    for (int i = 0; i < 4; i++)
        cin >> chArr[i];

    if (secondLargest(chArr, chResult))
        cout << "Second largest character = " << chResult << endl;
    else
        cout << "No second largest character found." << endl;

    return 0;
}
