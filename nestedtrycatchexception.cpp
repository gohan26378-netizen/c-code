#include<iostream>
using namespace std;
int main()
{
    try
    {
      cout<<"outer try block"<<endl;
      try
      {
        cout<<"inner try block"<<endl;
        throw 10;
      }
      catch(char ch)
      {
        cout<<"inner catch block"<<endl;
      }
      
    }
    catch(int x)
    {
        cout<<"outer catch block"<<endl;
    }
    return 0;
}