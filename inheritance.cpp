#include <iostream> // for input/output
using namespace std;

// ================= BASE CLASS =================
class Person
{
protected:
    string name; // protected → accessible in derived classes
    int age;

public:
    // Constructor of base class
    Person(string n, int a)
    {
        name = n;
        age = a;
        cout << "Person Constructor Called\n";
    }

    // Function to display info
    void displayPerson()
    {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

// ================= SINGLE INHERITANCE =================
class Student : public Person
{ // Student IS-A Person
protected:
    int marks;

public:
    // Constructor calling base class constructor
    Student(string n, int a, int m) : Person(n, a)
    {
        marks = m;
        cout << "Student Constructor Called\n";
    }

    void displayStudent()
    {
        displayPerson(); // calling base class function
        cout << "Marks: " << marks << endl;
    }
};

// ================= MULTILEVEL INHERITANCE =================
class GraduateStudent : public Student
{ // GraduateStudent IS-A Student
private:
    string researchTopic;

public:
    // Constructor chaining
    GraduateStudent(string n, int a, int m, string topic) : Student(n, a, m)
    { // calls Student constructor
        researchTopic = topic;
        cout << "GraduateStudent Constructor Called\n";
    }

    void displayGraduate()
    {
        displayStudent(); // call parent class function
        cout << "Research Topic: " << researchTopic << endl;
    }
};

// ================= MULTIPLE INHERITANCE =================
class Employee
{
protected:
    int empID;

public:
    Employee(int id)
    {
        empID = id;
        cout << "Employee Constructor Called\n";
    }

    void displayEmployee()
    {
        cout << "Employee ID: " << empID << endl;
    }
};

// Multiple inheritance: inherits from Person + Employee
class Teacher : public Person, public Employee
{
private:
    string subject;

public:
    // Constructor calling both base classes
    Teacher(string n, int a, int id, string sub)
        : Person(n, a), Employee(id)
    {
        subject = sub;
        cout << "Teacher Constructor Called\n";
    }

    void displayTeacher()
    {
        Person::displayPerson(); // specify class to avoid confusion
        displayEmployee();
        cout << "Subject: " << subject << endl;
    }
};

// ================= FUNCTION OVERRIDING =================
class Animal
{
public:
    void sound()
    {
        cout << "Animal makes sound\n";
    }
};

class Dog : public Animal
{
public:
    void sound()
    { // overriding base class function
        cout << "Dog barks\n";
    }
};

// ================= AMBIGUITY IN MULTIPLE INHERITANCE =================
class A
{
public:
    void show()
    {
        cout << "Class A show()\n";
    }
};

class B
{
public:
    void show()
    {
        cout << "Class B show()\n";
    }
};

// Derived from both A and B → ambiguity
class C : public A, public B
{
};

// ================= MAIN FUNCTION =================
int main()
{

    cout << "----- Single Inheritance -----\n";
    Student s("Ali", 20, 85); // object of Student
    s.displayStudent();       // display data

    cout << "\n----- Multilevel Inheritance -----\n";
    GraduateStudent gs("Ahmed", 24, 90, "AI Research");
    gs.displayGraduate();

    cout << "\n----- Multiple Inheritance -----\n";
    Teacher t("Sara", 35, 101, "Math");
    t.displayTeacher();

    cout << "\n----- Function Overriding -----\n";
    Dog d;
    d.sound(); // calls derived class function

    cout << "\n----- Ambiguity Problem -----\n";
    C obj;

    // obj.show(); ❌ ERROR (ambiguous)

    obj.A::show(); // ✅ calling A's function
    obj.B::show(); // ✅ calling B's function

    return 0;
}
// Inheriatnce of data members
//  #include <iostream>
//  using namespace std;

// class Base {
// public:
//     int a;      // public
// protected:
//     int b;      // protected
// private:
//     int c;      // private
// };

// class Derived : public Base {
// public:
//     void setValues() {
//         a = 10;  // ✅ accessible
//         b = 20;  // ✅ accessible
//         // c = 30; ❌ ERROR (private not accessible)
//     }

//     void show() {
//         cout << "a = " << a << ", b = " << b << endl;
//     }
// };

// int main() {
//     Derived d;
//     d.setValues();
//     d.show();
// }