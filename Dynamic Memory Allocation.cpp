#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter array size: ";
    cin >> n;

    // Allocate dynamic array
    int *arr = new int[n];

    // Input values
    for (int i = 0; i < n; i++)
    {
        arr[i] = (i + 1) * 10;
    }

    // Print values
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Free array memory
    delete[] arr;
    arr = nullptr;

    return 0;
}