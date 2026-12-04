#include <iostream>
#include <stdexcept>
using namespace std;

class BookCollection
{
private:
    int books[10];

public:
    BookCollection()
    {
        for(int i = 0; i < 10; i++)
        {
            books[i] = 0;
        }
    }

    int& operator[](int index)
    {
        if(index < 0 || index >= 10)
        {
            throw out_of_range("Invalid index!");
        }

        return books[index];
    }
};

int main()
{
    BookCollection b;

    b[0] = 101;
    b[2] = 102;
    b[4] = 103;
    b[6] = 104;
    b[8] = 105;

    cout << "Book Identification Numbers:" << endl;

    for(int i = 0; i < 10; i++)
    {
        cout << "Position " << i << " : " << b[i] << endl;
    }

    return 0;
}
