#include<iostream>
using namespace std;
class Device
{
    public:
    
    void displaydevice()
    {
        cout<<"I am the most important"<<endl;
    }

};
class computer:public Device
{
    public:
    
    void displaycomputer()
    {
        cout<<"u can not carry me everywhere"<<endl;
    }

};
class Laptop:public computer
{
    public:
    
    void displaylaptop()
    {
        cout<<"u can carry me everywhere"<<endl;
    }



    void display()
    {
         displaydevice();
         displaycomputer();
         displaylaptop();
    }
};

int main()
{
    Laptop l1;
    l1.display();
    return 0;
}