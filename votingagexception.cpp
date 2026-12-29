#include<iostream>
using namespace std;
int main()
{
    int age=15;
    try
    {
        {
            if(age<18)
            throw age;
            cout<<"YOU ARE ELIGIABLE TO VOTE: "<<age<<endl;

        }
    }
    catch(int x)
    {
        cout<<"EXCEPTION : YOU ARE NOT ELIGIABLE TO VOTE BETTER LUCK NEXT TIME "<<endl;
    }
    return 0;
}