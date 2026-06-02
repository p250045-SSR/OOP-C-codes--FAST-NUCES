#include <iostream>
#include <cstring>
using namespace std;

// -------- GameObject --------
class GameObject
{
private:
    string name;
    int x, y;

public:
    void setObject(string n, int xPos, int yPos)
    {
        name = n;
        x = xPos;
        y = yPos;
    }

    void displayInfo()
    {
        cout << name << " (" << x << "," << y << ")" << endl;
    }
};

// -------- GameCharacter --------
class GameCharacter
{
private:
    char *characterName;
    int health;

public:
    GameCharacter(const char *name, int h)
    {
        health = h;
        characterName = new char[strlen(name) + 1];
        strcpy(characterName, name);
    }

    // Copy Constructor (Deep Copy)
    GameCharacter(const GameCharacter &other)
    {
        health = other.health;
        characterName = new char[strlen(other.characterName) + 1];
        strcpy(characterName, other.characterName);
    }

    ~GameCharacter()
    {
        delete[] characterName;
    }

    void takeDamage(int amount)
    {
        health -= amount;
    }
};

/*
Deep copy is required because characterName is dynamically allocated.
Without deep copy, two objects would point to the same memory which
can cause errors when one object is destroyed.
*/

// -------- GameLevel --------
class GameLevel
{
private:
    string levelName;
    GameObject *objects;
    int numObjects;

public:
    GameLevel(string name, int num)
    {
        levelName = name;
        numObjects = num;
        objects = new GameObject[numObjects];
    }

    ~GameLevel()
    {
        delete[] objects;
    }

    void initializeObject(int index, string name, int x, int y)
    {
        objects[index].setObject(name, x, y);
    }

    void displayAllObjects()
    {
        cout << "Level: " << levelName << endl;

        for (int i = 0; i < numObjects; i++)
        {
            objects[i].displayInfo();
        }
    }
};

// -------- Main --------
int main()
{
    GameLevel level("Level1", 3);

    level.initializeObject(0, "Tree", 10, 20);
    level.initializeObject(1, "Rock", 15, 25);
    level.initializeObject(2, "Enemy", 30, 40);

    level.displayAllObjects();

    return 0;
}