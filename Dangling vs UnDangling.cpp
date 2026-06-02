#include <iostream>
using namespace std;

int main()
{
    int *p = new int(10);

    delete p; // memory freed

    cout << *p; // ❌ dangling pointer (undefined behavior)
}
// int* p = new int(10);
// delete p;
// p = NULL;   // pointer is now safe

// A dangling pointer is a pointer that refers to a memory location that has been deallocated.