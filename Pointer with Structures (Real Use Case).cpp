#include <iostream>
using namespace std;

struct Student
{
    int id;
    float marks;
};

int main()
{
    // Dynamically allocate structure
    Student *s = new Student;

    // Assign values
    s->id = 101;
    s->marks = 88.5;

    cout << "ID: " << s->id << endl;
    cout << "Marks: " << s->marks << endl;

    // Free memory
    delete s;
    s = nullptr;

    return 0;
}
