#include <iostream>
#include "String.h"
using namespace std;

int main()
{
    String A("Microsoft");
    String B("Windows");

    cout << "A: ";
    A.print();

    cout << "B: ";
    B.print();
    cout << "\nA * B = ";
    String C = A * B;
    C.print();
    cout << "A / B = ";
    String D = A / B;
    D.print();

    String E = D;

    cout << "\nA: ";
    A.print();
    cout << "B: ";
    B.print();
    cout << "D: ";
    D.print();
    cout << "E: ";
    E.print();

    cout << "\nA == D --> " << boolalpha << (A == D) << endl;
    cout << "E == D --> " << boolalpha << (E == D) << endl;

    cout << "A != D --> " << boolalpha << (A != D) << endl;
    cout << "E != D --> " << boolalpha << (E != D) << endl;

    cout << "\n\nA: ";
    A.print();

    cout << "++A: ";
    (++A).print();

    cout << "A again: ";
    A.print();

    cout << "A++: ";
    (A++).print();

    cout << "A after A++: ";
    A.print();
    cout << "\n\nA + B = ";
    (A + B).print();

    cout << "A + \"Server\" = ";
    (A + "Server").print();

    cout << "\"System\" + B = ";
    ("System" + B).print();
}
