#include <iostream>
using namespace std;

// Function returns dynamically allocated memory
int *createNumber()
{
    int *p = new int;
    *p = 50;
    return p;
}

int main()
{
    int *num = createNumber();

    cout << "Value: " << *num << endl;

    // Free memory
    delete num;
    num = nullptr;

    return 0;
}
