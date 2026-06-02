#include <iostream>
#include <cstring>
using namespace std;

// Class representing a game character
class GameCharacter
{
private:
    char *characterName; // pointer to dynamically allocated character name
    int health;          // health of the character

public:

    // Parameterized constructor
    // Allocates memory and stores character name
    GameCharacter(string name, int h)
    {
        health = h;

        // allocate memory for char array
        characterName = new char[name.length() + 1];

        // copy string into char array
        strcpy(characterName, name.c_str());
    }

    // Copy constructor (used to clone objects)
    GameCharacter(const GameCharacter &obj)
    {
        health = obj.health;

        // allocate new memory for copied name
        characterName = new char[strlen(obj.characterName) + 1];

        // copy name from original object
        strcpy(characterName, obj.characterName);
    }

    // Function to display character information
    void display()
    {
        cout << "Character: " << characterName << endl;
        cout << "Health: " << health << endl;
    }

    // Destructor
    // Frees dynamically allocated memory
    ~GameCharacter()
    {
        delete[] characterName;
    }
};

int main()
{
    // Create first character
    GameCharacter c1("Knight", 100);

    // Create clone using copy constructor
    GameCharacter c2 = c1;

    cout << "Original Character:" << endl;
    c1.display();

    cout << "\nCloned Character:" << endl;
    c2.display();

    return 0;
}