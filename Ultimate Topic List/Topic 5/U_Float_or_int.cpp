
#include <iostream>
using namespace std;

int main()
{
    double X;
    cin >> X;

    int integerPart = X;

    if (X == integerPart)
    {
        cout << "int " << integerPart;
    }
    else
    {
        cout << "float " << integerPart << " " << X - integerPart;
    }

    return 0;
}
