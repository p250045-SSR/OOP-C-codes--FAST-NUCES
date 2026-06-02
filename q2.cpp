#include<iostream>
using namespace std;
class Library_Book
{
    private:
    static int count;
    public:
    Library_Book()
    {
        if(count<5)
        {
            count++;
            cout<<"Total books: "<<count<<endl;
        }
        else
        {
            cout<<"Capacity Full!"<<endl;
        }
    }
    ~Library_Book()
    {
        if(count>0)
        {
            count--;
            cout<<"Total books removed: "<<count<<endl;
        }
    }
    static void Display_Book()
    {
        cout<<"Current books count: "<<count<<endl;
    }
};
int Library_Book::count=0;
int main()
{
    Library_Book b1, b2, b3;
    Library_Book::Display_Book();
    return 0;
}