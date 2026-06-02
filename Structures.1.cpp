#include <iostream>
using namespace std;
struct Address
{
    string City;
    string Country;
};
struct Contact_Details
{
    string Name;
    string Phone_Number;
    Address address; // Nested
};
int main()
{
    Contact_Details Person[10];
    cout << "\nEnter details of 10 persons: ";
    for (int i = 0; i < 10; i++)
    {
        cout << "\nPerson: " << i + 1;
        cout << "\nEnter the name: ";
        cin >> Person[i].Name;
        cout << "\nEnter Phone Number: ";
        cin >> Person[i].Phone_Number;
        cout << "\nEnter the city: ";
        cin >> Person[i].address.City;
        cout << "\nEnter the address(Country): ";
        cin >> Person[i].address.Country;
    }
    cout << "\n===Contact Details===\n";
    for (int i = 0; i < 10; i++)
    {
        cout << "\nPerson: " << i + 1 << endl;
        cout << "Name: " << Person[i].Name << endl;
        cout << "Phone number: " << Person[i].Phone_Number << endl;
        cout << "City: " << Person[i].address.City << endl;
        cout << "Country: " << Person[i].address.Country << endl;
    }
    return 0;
}