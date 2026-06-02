#include <iostream>
using namespace std;
struct CAR
{
    string Model;
    int year;
    float Price;
};
int main()
{
    CAR Collection[3];
    cout << "Enter details of 3 cars: ";
    for (int i = 0; i < 3; i++)
    {
        cout << "\nCAR: " << i + 1 << endl;
        cout << "Enter model: ";
        cin >> Collection[i].Model;
        cout << "\nEnter year: ";
        cin >> Collection[i].year;
        cout << "\nEnter the price: ";
        cin >> Collection[i].Price;
    }
    cout << "\n\nCars with price above 500000:";
    for (int i = 0; i < 3; i++)
    {
        if (Collection[i].Price > 500000)
        {
            cout << "\nModel Number: " << Collection[i].Model << endl;
            cout << "\nYear: " << Collection[i].year << endl;
            cout << "\nPrice: : " << Collection[i].Price << endl;
        }
    }
    return 0;
}