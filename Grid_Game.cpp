#include <iostream>
using namespace std;
int main()//Do it by using srand()
{
    int grid[3][3] = {{1, 0, 1}, {11, 0}, {0, 1, 1}};
    int total_enemies = 0;
    int hits = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (grid[i][j] == 1)
            {
                total_enemies++;
            }
        }
    }
    cout << "Total current enemies: " << total_enemies << endl;
    while (total_enemies > 0)
    {
        int row, col;
        cout << "Enter row and column (o-2) to attack: ";
        cin >> row >> col;
        if (row < 0 || row > 2 || col < 0 || col > 2)
        {
            cout << "Invalid inputs! Try again!";
            continue;
        }
        if (grid[row][col] == 1)
        {
            cout << "Hit! Destroyed by enemy at (" << row << ", " << col << ")" << endl; // Displaying at which row and column the enemy is destroyed!
            grid[row][col] = 0;                                                          // Enemy dead!
            hits++;
            total_enemies--;
        }
        else
        {
            cout << "Miss! Enemy not found." << endl;
        }
        cout << "\nAll enemies destroyed!" << endl;
        cout << "Total hits: " << hits << endl;
        cout << "\nUpdated grid:" << endl;
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                cout << grid[i][j] << " ";
            }
            cout << endl;
        }
        return 0;
    }
}