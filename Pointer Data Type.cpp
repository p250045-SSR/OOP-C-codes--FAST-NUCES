#include <iostream>
using namespace std;

int main()
{
    int arr[3] = {10, 20, 30};
    int *p = arr;

    cout << p << endl;
    p++;
    cout << p << endl;

    return 0;
}
// Pointer data type tells the compiler how many bytes to move when we do pointer arithmetic like p++.