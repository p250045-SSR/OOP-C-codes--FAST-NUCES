#include <iostream>
using namespace std;

int main()
{
    // Dynamically allocate memory for one integer
    int *p = new int;

    // Store value in allocated memory
    *p = 10;

    cout << "Value: " << *p << endl;
    cout << "Address: " << p << endl;

    // Free the allocated memory
    delete p;

    // Good practice: set pointer to nullptr
    p = nullptr;

    return 0;
}
