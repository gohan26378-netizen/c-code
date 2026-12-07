#include<iostream>
#include<string>
using namespace std;

class Person
{
public:
    string name;
    int ID;

    Person(string n, int i)
    {
        name = n;
        ID = i;
    }
};

class Student : public Person
{
public:
    int rollno;

    Student(string n, int i, int r) : Person(n, i)
    {
        rollno = r;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "ID: " << ID << endl;
        cout << "Roll No: " << rollno << endl;
    }
};

int main()
{
    Student s1("Rahul", 12, 12);

    s1.display();

    return 0;
}
