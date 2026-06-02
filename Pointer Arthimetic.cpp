#include <iostream>
using namespace std;

int main()
{
    int arr[3] = {10, 20, 30};

    int *p = arr; // points to first element

    cout << "First value: " << *p << endl;
    cout << "Second value: " << *(p + 1) << endl;
    cout << "Third value: " << *(p + 2) << endl;

    return 0;
}
