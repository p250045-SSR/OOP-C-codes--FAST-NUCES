#include <iostream>
using namespace std;
// Function to select student with higher marks
void Select_Student(int *m1, int *m2, int **selected)
{
    if (*m1 > *m2)
    {
        *selected = m1;
    }
    else if (*m2 > *m1)
    {
        *selected = m2;
    }
    else
    {
        *selected = NULL;
    }
}
int main()
{
    int student_1, student_2;
    int *selected = NULL;

    cout << "Enter marks of student 1 and student 2:" << endl;
    cin >> student_1 >> student_2;

    Select_Student(&student_1, &student_2, &selected); // Function Call

    if (selected != NULL)
    {
        cout << "Selected student marks:" << *selected << endl;
    }
    else
    {
        cout << "Both students have equal marks!" << endl;
    }

    return 0;
}