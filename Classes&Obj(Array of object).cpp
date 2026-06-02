#include <iostream>
using namespace std;

class Complex
{
    int real, imaginary;

public:
    void getData()
    {
        cout << "The real part is:" << real << endl;
        cout << "The imaginary part is:" << imaginary << endl;
    }

    void setData(int a, int b)
    {
        real = a;
        imaginary = b;
    }
};
int main()
{
    // Array of object
    Complex *ptr1 = new Complex[4]; // Using dunamic memory allocation
    ptr1->setData(1, 54);           // Arrow operator: Pointer points to setData.
    ptr1->getData();

    return 0;
}