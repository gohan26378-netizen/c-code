
#include<iostream>
using namespace std;

class Person
{
public:
    void displayperson()
    {
        cout << "I am the most important" << endl;
    }
};

class Student : virtual public Person
{
public:
    void displaystudent()
    {
        cout << "Student is a person" << endl;
    }
};

class Employee : virtual public Person
{
public:
    void displayemployee()
    {
        cout << "Employee is a person" << endl;
    }
};

class Teachingassistant : public Student, public Employee
{
public:
    void displayteachingassistant()
    {
        cout << "Teaching assistant can be both student and employee" << endl;
    }

    void display()
    {
        displayperson();
        displaystudent();
        displayemployee();
        displayteachingassistant();
    }
};

int main()
{
    Teachingassistant t1;
    t1.display();

    return 0;
}
