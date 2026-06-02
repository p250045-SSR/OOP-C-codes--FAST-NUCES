#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string name;
    int id;
    int subject_count;
    float scores[5];
};
void process_personal_data(Student *s)
{
    float sum = 0;
    float highest = -1;

    for (int i = 0; i < s->subject_count; i++)
    {
        sum += s->scores[i];
    }

    float average = sum / s->subject_count;
    for (int i = 0; i < s->subject_count; i++)
    {
        if (s->scores[i] > highest)
        {
            highest = s->scores[i];
        }
    }
    cout << "\nStudent Details: ";
    cout << "\nStudent Name: " << s->name;
    cout << "\nStudent ID: " << s->id;
    cout << "\nStudent Subjects: " << s->subject_count;
    cout << "\nScores:";
    for (int i = 0; i < s->subject_count; i++)
    {
        cout << s->scores[i] << " ";
    }
    cout << "\nAverage score: " << average << endl;
    if (s->subject_count >= 1)
    {
        cout << "Highest score: " << highest << endl;
    }
    else
    {
        cout << "\nHighest score not available!";
    }
}
int main()
{
    Student student1;
    Student *ptr = &student1;
    cout << "\nEnter student name: ";
    getline(cin, ptr->name);
    cout << "\nEnter student id: ";
    cin >> ptr->id;

    do
    {
        cout << "\nEnter subject count: ";
        cin >> ptr->subject_count;
        if (ptr->subject_count <= 0 || ptr->subject_count > 5)
        {
            cout << "\nInvalid subject count!";
        }
    } while (ptr->subject_count <= 0 || ptr->subject_count > 5);

    for (int i = 0; i < ptr->subject_count; i++)
    {
        do
        {
            cout << "\nEnter score for subject " << i + 1;
            cin >> ptr->scores[i];

            if (ptr->scores[i] < 0 || ptr->scores[i] > 100)
            {
                cout << "\nInvalid!";
            }
        } while (ptr->scores[i] < 0 || ptr->scores[i] > 100);
    }
    process_personal_data(ptr);
    return 0;
}