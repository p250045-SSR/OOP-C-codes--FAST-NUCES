#include <iostream>
using namespace std;
class Bank_Acc
{
private:
    static double total_balance;
    double balance;

public:
    Bank_Acc(double initial_deposit)
    {
        balance = initial_deposit;
        total_balance += initial_deposit;
        cout<<"Account created. Balance: "<<balance<<endl;
    }
    ~Bank_Acc()
    {
        total_balance -= balance;
        cout<<"Accont Closed!";
    }
    static void Display_Balance()
    {
        cout<<"Total balance of bank account: "<<total_balance<<endl;
    }
};
double Bank_Acc::total_balance = 0;
int main()
{
    Bank_Acc a1(10000);
    Bank_Acc a2(20000);
    Bank_Acc::Display_Balance();
    return 0;
}