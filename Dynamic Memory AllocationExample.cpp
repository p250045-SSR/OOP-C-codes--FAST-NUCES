#include <iostream>
using namespace std;

int main()
{
    int *p = new int; // memory allocated
    *p = 50;

    cout << *p << endl;

    delete p; // memory freed
    p = NULL; // safe practice
}
//Why do we need DMA?
//Because sometimes memory size is not known at compile time.
//Memory size is not known at compile time when the required amount of memory 
//depends on run-time values such as user input or file data. 
//In such cases, dynamic memory allocation is used.