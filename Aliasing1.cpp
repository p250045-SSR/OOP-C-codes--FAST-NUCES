#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    int *p = &x; // pointer p points to x
    int *q = p;  // pointer q also points to x (aliasing)

    cout << *p << endl;
    cout << *q << endl;

    *q = 20; // change value using q

    cout << *p << endl; // value changes via p
    cout << x << endl;  // value of x also changes

    return 0;
}
// Aliasing occurs when two or more pointers refer to the same memory location.
// the address is copied, not the value.