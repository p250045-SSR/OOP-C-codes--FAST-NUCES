#include <iostream>
#include <iomanip>
using namespace std;

struct Emp
{
    string employee_name;
    string job_title;
    int employee_code;
    int month_count;
    float monthly_salary[5];
    float *base_address;
};
void calc_display_payroll(Emp *ptr, float extra_amount)
{
    float sum = 0;
    float highest = ptr->monthly_salary[0]; // Ensuring one month exist!
    for (int i = 0; i < ptr->month_count; i++)
    {
        sum += ptr->monthly_salary[i];
        if (ptr->monthly_salary[i] > highest)
        {
            highest = ptr->monthly_salary[i];
        }
    }
    float average = sum / ptr->month_count;
    float final_avg = average + extra_amount;

    cout << "\n===Payroll Details===\n";
    cout << "\nEmployee Name: " << ptr->employee_name;
    cout << "\nJob title: " << ptr->job_title;
    cout << "\nEmployee code: " << ptr->employee_code;
    cout << "Salaries:";
    for (int i = 0; i < ptr->month_count; i++)
    {
        cout << ptr->monthly_salary[i] << " ";
    }
    cout << "\nAverage Salary: " << average;
    cout << "\nHighest Salary: " << highest;
    cout << "\nFinal average: " << final_avg;
}
int main()
{
    Emp e;
    Emp *ptr = &e;
    float extra_amount;
    cout << "\nEnter employee name: ";
    getline(cin, ptr->employee_name);
    cout << "\nEnter job title: ";
    getline(cin, ptr->job_title);
    cout << "\nEnter employee code: ";
    cin >> ptr->employee_code;
    do
    {
        cout << "\nEnter number of months: ";
        cin >> ptr->month_count;

        if (ptr->month_count < 1 || ptr->month_count > 5)
        {
            cout << "Invalid! Try again.";
        }
    } while (ptr->month_count < 1 || ptr->month_count > 5);

    for (int i = 0; i < ptr->month_count; i++)
    {
        do
        {
            cout << "\nEnter salary for month " << i + 1 << ": ";
            cin >> ptr->monthly_salary[i];

            if (ptr->monthly_salary[i] < 0)
            {
                cout << "Salary cannot be negative! Try again!";
            }
        } while (ptr->monthly_salary[i] < 0);
    }
    // Storing base address of array in pointer number
    ptr->base_address = ptr->monthly_salary;
    cout << "Base address of salary: " << ptr->base_address << endl;
    cout << "\nEnter Extra Amount: ";
    cin >> extra_amount;
    calc_display_payroll(ptr, extra_amount);
    return 0;
}