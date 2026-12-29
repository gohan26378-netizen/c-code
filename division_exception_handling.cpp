#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"ENTER TWO NUMBERS FOR DIVISION"<<endl;
    cin>>a;
    cin>>b;
    try
    {
        if(b == 0)
        throw b;
        cout<<"DIVISION OF THE TWO NUMBERS IS: "<<a/b<<endl;
    }
    catch(int x)
    {
        cout<<" EXCEPTION :DIVISION BY ZERO IS NOT POSSIBLE"<<endl;
    }
    return 0;
}