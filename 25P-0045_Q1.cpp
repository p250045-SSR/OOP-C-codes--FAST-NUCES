#include <iostream>
using namespace std;
class Student
{
    string name;
    int roll_number;
    float marks;
public:
    Student() // Default Constructor 
    {
        name = " ";
        roll_number = 0;
        marks = 0.0;
    }
    Student(string n, int r, float m)// Parametrized Constructor
    {
        name = n;
        roll_number = r;
        marks = m;
    }
    void display() {
        cout << "Name:\n " << name << endl;
        cout << "Roll Number: " << roll_number << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main()
{
    Student s1; // Object calls default constructor
    Student s2("Ali", 101, 110);
    cout << "Displaying default constructor object: ";
    s1.display();
    cout << "Displaying parametrized constructor object: ";
    s2.display();

    return 0;
}