#include <iostream>
using namespace std;

// Class to represent a character's inventory
class Inventory
{
private:
    string *items;  // pointer to dynamic array of strings
    int capacity;   // number of items the inventory can store

public:

    // Parameterized constructor
    // Allocates memory dynamically for the inventory
    Inventory(int size)
    {
        capacity = size;

        // allocate memory for array of strings
        items = new string[capacity];
    }

    // Function to add an item at a specific index
    void addItem(int index, string itemName)
    {
        items[index] = itemName;
    }

    // Function to display all items
    void showInventory()
    {
        cout << "Inventory Items:" << endl;

        // loop through all items and print them
        for(int i = 0; i < capacity; i++)
        {
            cout << i << ": " << items[i] << endl;
        }
    }

    // Destructor
    // Automatically called when object is destroyed
    // Used to free dynamically allocated memory
    ~Inventory()
    {
        delete[] items;
    }
};

int main()
{
    // Create inventory with capacity of 3 items
    Inventory inv(3);

    // Add items to inventory
    inv.addItem(0, "Sword");
    inv.addItem(1, "Shield");
    inv.addItem(2, "Potion");

    // Display inventory
    inv.showInventory();

    return 0;
}