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
    // Complex c1;
    // Complex *ptr = &c1;
    // or
    Complex *ptr = new Complex; // Using dunamic memory allocation

    // c1.setData(1,54);
    // c1.getData()

    // or
    // Accessing object's public members through pointer
    //  (*ptr).setData(1,54);
    // or
    ptr->setData(1, 54); // Arrow operator: Pointer points to setData.

    //(*ptr).getData();
    // or
    ptr->getData();
    return 0;
}