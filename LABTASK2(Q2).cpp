#include <iostream>
using namespace std;
// Function to allocate memory and read scores
float *calc_training_score(int n)
{
    float *score = new float[n];
    cout << "Enter training score of teachers:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> score[i];
    }
    return score;
}
void display_score(float **ptrArray, int n)
{
    cout << "Training score:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Teachers" << i + 1 << ": " << *ptrArray[i] << endl;
    }
}
int main()
{
    int n;
    cout << "Enter number of teachers:" << endl;
    cin >> n;
    float *score = calc_training_score(n); // Function call to dynamically allocate array
    float **ptrArray = new float *[n];     // Pointer array to store address

    for (int i = 0; i < n; i++)
    {
        ptrArray[i] = &score[i];
    }

    // Displaying score
    display_score(ptrArray, n);

    // Deallocating memory
    delete[] score;
    delete[] ptrArray;
    return 0;
}