#include <iostream>
using namespace std;
class Result
{
    string name;
    int roll_number;
    float marks[5];
    float average;
public:
    Result() // Default constructor
    {
        name = "Default";
        roll_number = 0;
        average = 0;
        for (int i = 0; i < 5; i++)
        {
            marks[i] = 0;
        }
    }
    Result(string n, int r, float m[]) // Parametrized Constructor
    {
        name = n;
        roll_number = r;
        for (int i = 0; i < 5; i++)
        {
            marks[i] = m[i];
        }
    }
    void calc_avg()
    {
        float sum = 0;
        for (int i = 0; i < 5; i++)
        {
            sum += marks[i];
        }
        average = sum / 5;
    }
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll number: " << roll_number << endl;
        cout << "Marks:\n ";
        for (int i = 0; i < 5; i++)
        {
            cout << marks[i] << " ";
        }
        cout << endl;
        cout << "Average: " << average << endl;
        if (average >= 50)
        {
            cout << "Pass" << endl;
        }
        else
        {
            cout << "Fail" << endl;
        }
    }
};
int main()
{
    float m1[] = {10, 20, 30, 40, 50};
    Result r1("Shayan", 45, m1);
    Result r2; // Default
    r1.calc_avg();
    r2.calc_avg();
    // Displaying
    cout << "Student 1: " << endl;
    r1.display();
    cout << "Student 2: " << endl;
    r2.display();
    return 0;
}