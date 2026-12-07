#include<iostream>
using namespace std;

class Pet
{
public:
    void displaypet()
    {
        cout << "We live with humans" << endl;
    }
};

class Wild
{
public:
    void displaywild()
    {
        cout << "We live in jungle" << endl;
    }
};

class Animal : public Pet, public Wild
{
public:
    void displayanimal()
    {
        cout << "Pet and wild animals both belong to animals" << endl;
    }

    void display()
    {
        displaypet();
        displaywild();
        displayanimal();
    }
};

int main()
{
    Animal a1;
    a1.display();

    return 0;
}
