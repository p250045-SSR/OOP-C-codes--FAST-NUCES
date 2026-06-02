#include <iostream>
#include <new>
using namespace std;

int main()
{
    int *p = new (nothrow) int;

    if (p == NULL)
        cout << "Memory allocation failed";
    else
        *p = 10;
}
// nothrow prevents program crash due to memory allocation failure.