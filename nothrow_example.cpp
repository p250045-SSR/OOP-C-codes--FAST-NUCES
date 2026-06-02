#include <iostream>
#include <new> // for nothrow
using namespace std;

int main()
{
    int *p = new (nothrow) int[100000000000];

    if (p == nullptr)
    {
        cout << "Memory allocation failed" << endl;
    }
    else
    {
        cout << "Memory allocated successfully" << endl;
        delete[] p;
    }
}