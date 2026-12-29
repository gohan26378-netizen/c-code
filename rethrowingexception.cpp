#include<iostream>
using namespace std;
int main()
{
    try
    {
        
     try
            {
               throw 10;
            }
            catch(int x)
            {
               cout<<"inner catch block:"<<x<<endl;
            }
            
        
    }
    catch(int x)
    {
        cout<<"outer catch block: "<< x <<endl;
    }
   return 0; 
}