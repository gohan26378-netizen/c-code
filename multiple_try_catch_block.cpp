#include<iostream>
using namespace std;
int main()
{
    int choice;
    cout<<"ENTER YOUR CHOICE (1 to 4)"<<endl;
    cin>>choice;
    try
    {
    if(choice ==1)
     throw 10;
    else if(choice==2)
     throw "A";
    else if(choice ==3)
     throw string("error occured");
    else 
     throw 3.14;
     }
    catch(int x)
    {
        cout<<"integer exception"<<x<<endl;
    }
    catch(char ch)
    {
        cout<<"character exception"<<ch<<endl;
    }
    catch(string s)
    {
        cout<<"string exception"<<s<<endl;
    }
    catch(...)
    {
        cout<<"unknown exception occured"<<endl;
    }
return 0;
}