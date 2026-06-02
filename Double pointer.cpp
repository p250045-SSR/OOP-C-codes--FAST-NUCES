#include <iostream>
using namespace std;
void fun(int a, int b, int c, int **ptr)
{
    **ptr = a + b + c; //*ptr  = 0 over write by 60
}
int main()
{
    int s1 = 10, s2 = 20, s3 = 30;
    int total = 0;
    cout << "Before function cal: " << total << endl;

    int *ptr = &total;

    fun(s1, s2, s3, &ptr);
    cout << "After function call: " << total << endl;

    return 0;
}
//To reach the actual variable (total), you need:

//one * to reach the pointer another * to reach the value. Without double pointer, &ptr could not be handled correctly.