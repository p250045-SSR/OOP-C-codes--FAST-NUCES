#include <iostream>
using namespace std;

int main()
{
    int x = 9;
    int *p = &x; // p stores the address of x

    cout << "Value of x: " << x << endl;
    cout << "Address of x: " << &x << endl;
    cout << "Value of p: " << p << endl;
    cout << "Value accessed by p: " << *p << endl;

    return 0;
}
// x and *p are aliases because both refer to the same memory location (0x2998).