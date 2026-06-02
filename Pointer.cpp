#include <iostream>
using namespace std;
int main()
{
    int a = 10;

    cout << "Address of variable before or without pointers: " << &a << endl; // in hexadecimal

    int *p = &a;   // pointer to integer
    int **pp = &p; // pointer to pointer

    cout << "Address of p: " << p << endl;
    cout << "Value of a:" << a << endl;
    cout << "Using *p: " << *p << endl;
    cout << "Using **p: " << **pp << endl;

    return 0;
}