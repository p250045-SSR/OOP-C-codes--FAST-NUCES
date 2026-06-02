#include <iostream>
using namespace std;

// Class to represent an object in a 2D game
class GameObject
{
private:
    // Private data members (cannot be accessed directly outside the class)
    string name;
    int xPosition;
    int yPosition;

public:

    // Default constructor
    // Automatically runs when an object is created without parameters
    GameObject()
    {
        name = "Unnamed";   // default name
        xPosition = 0;      // default x position
        yPosition = 0;      // default y position
    }

    // Parameterized constructor
    // Used to initialize object with specific values
    GameObject(string n, int x, int y)
    {
        name = n;
        xPosition = x;
        yPosition = y;
    }

    // Function to move the object
    // deltaX and deltaY change the current position
    void move(int deltaX, int deltaY)
    {
        xPosition += deltaX;  // add change to x position
        yPosition += deltaY;  // add change to y position
    }

    // Function to display object information
    void displayInfo()
    {
        cout << "Object: " << name << " is at (" 
             << xPosition << ", " << yPosition << ")" << endl;
    }
};

int main()
{
    // Creating object using parameterized constructor
    GameObject obj("Player", 5, 10);

    // Display initial position
    obj.displayInfo();

    // Move the object
    obj.move(3, 2);

    // Display updated position
    obj.displayInfo();

    return 0;
}