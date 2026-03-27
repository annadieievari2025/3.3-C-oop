#include <iostream>
#include "Fraction.h"
using namespace std;

int main() {
#pragma pack(push, 1)
    cout << "Size with pack(1): " << sizeof(Fraction) << endl;
#pragma pack(pop)

    cout << "Normal size: " << sizeof(Fraction) << endl;

    Fraction a(1, 50);
    Fraction b(2, 25);

    Fraction c = a + b;
    Fraction d = a * b;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "a + b = " << c << endl;
    cout << "a * b = " << d << endl;

    a++;
    cout << "a++ = " << a << endl;

    --b;
    cout << "--b = " << b << endl;

    cout << "Object count: " << Object::getCount() << endl;

    return 0;
}