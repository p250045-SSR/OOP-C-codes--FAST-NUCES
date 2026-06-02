#include <iostream>
#include <cstring>
using namespace std;

class Book
{
    static int book_count;
    const int book_id;
    char *title;
    char *author;

public:
    Book(int id, const char *t, const char *a) : book_id(id)
    {
        title = new char[strlen(t) + 1];
        author = new char[strlen(a) + 1];

        strcpy(title, t);
        strcpy(author, a);
        book_count++;

        cout << "\nConstructor is: " << book_id << endl;
    }
    ~Book()
    {
        cout << "Destructor called: " << book_id << endl;
        delete[] title;
        delete[] author;
        book_count--;
    }

    Book(const Book &src) : book_id(src.book_id)
    {
        title = new char[strlen(src.title) + 1];
        author = new char[strlen(src.author) + 1];

        strcpy(title, src.title);
        strcpy(author, src.author);
        book_count++; // This is a new object

        cout << "\nCopy Constructor is: " << book_id << endl;
    }
    void set_title(const char *t)
    {
        delete[] title;
        title = new char[strlen(t) + 1];
        strcpy(title, t);
    }
    void set_author(const char *a)
    {
        delete[] author;
        author = new char[strlen(a) + 1];
        strcpy(author, a);
    }
    int get_id() const
    {
        return book_id;
    }
    const char *get_title() const
    {
        return title;
    }
    const char *get_author() const
    {
        return author;
    }
    static int get_book_count()
    {
        return book_count;
    }
    void display() const
    {
        cout << "\nBook ID : " << book_id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
    }
};
int Book::book_count = 0;

int main()
{
    cout << "Creating original book..." << endl;
    Book b1(101, "MVC", "Stewart Jewart");
    cout << "\nOriginal book(b1): " << endl;
    b1.display();
    cout << "Total books: " << Book::get_book_count() << endl;
    cout << "Copying b1 into b2: " << endl;
    Book b2 = b1;
    cout << "\nBefore modification b2: " << endl;
    b2.display();
    cout << "Total books: " << Book::get_book_count() << endl;
    cout << "\nModifying b2's title and author: " << endl;
    b2.set_title("2005");
    b2.set_author("Pearson");
    cout << "\nAfter modification b2: " << endl;
    // Displaying b1
    cout << "b1 is: " << endl;
    b1.display(); // Should be unchanged
    // Displaying b2
    cout << "b2 is: " << endl;
    b2.display(); // Should display modified values

    cout << "\nTotal books before scope: " << Book::get_book_count() << endl;
    cout << "\nDestructor will run automatically!" << endl;

    return 0;
}