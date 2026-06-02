#include <iostream>
using namespace std;
int main()//Make it for all cities
{
    int uni = 3;
    int department = 3;
    int **stds = new int *[uni];
    for (int i = 0; i < uni; i++)
    {
        stds[i] = new int[department];
    }
    string *department_name = new string[3];//String is a class not a datatype
    department_name[0] = "Computer Science";
    department_name[1] = "Software Engineering";
    department_name[2] = "Data Science";
    cout << endl;

    cout << "Enter number of students in each department:\n";

    for (int i = 0; i < uni; i++)
    {
        cout << "\nUniversity: " << i + 1 << "\n";
        for (int j = 0; j < department; j++)
        {
            cout << department_name[j] << ": ";
            cin >> stds[i][j];
        }
    }
    cout << "\nStudent Record:\n";
    cout << "University\t";
    cout << department_name[0] << "\t";
    cout << department_name[1] << "\t";
    cout << department_name[2] << "\n";

    for (int i = 0; i < uni; i++)
    {
        cout << "University: " << i + 1 << "\t";
        for (int j = 0; j < department; j++)
        {
            cout << stds[i][j] << "\t\t\t";
        }
        cout << "\n";
    }
    for (int i = 0; i < uni; i++)
    {
        delete[] stds[i];
    }
    delete[] stds;
    delete[] department_name;
    return 0;
}