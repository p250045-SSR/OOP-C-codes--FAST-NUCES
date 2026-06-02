#include <iostream>
using namespace std;
int main()
{
    int a = 4;
    int *ptr = &a;
    cout << "The value of a is:" << *(ptr) << endl;

    // new keyword/operator
    int *p = new int(40);
    float *h = new float(40.78);
    cout << "The value at address p is:" << *(p) << endl;
    cout << "The value at address h is:" << *(h) << endl;
    delete p;
    delete h;
    int *arr = new int[3]; // integer array
    arr[0] = 10;
    arr[1] = 20; // or *(arr+1)
    arr[2] = 30;
    // delete arr; gives garbage value
    // To delete whole contigious group of memory,
    // delete [] arr; //use [] after delete
    cout << "The value of arr[0] is:" << arr[0] << endl;
    cout << "The value of arr[1] is:" << arr[1] << endl;
    cout << "The value of arr[2] is:" << arr[2] << endl;

    return 0;
}