#include<iostream>
using namespace std;
#include <iostream> 
#include <string> 
using namespace std; 
class Student
{ 
private: 
int rollNo; 
string name; 
float marks; 
public: 
void setData(int r, string n, float m)
    { 
rollNo = r; 
name = n; 
marks = m; 
} 
void display() { 
cout << "Roll No : " << rollNo << endl; 
cout 
<< "Name    : " << name << endl; 
cout << "Marks   : " << marks << endl; 
} 
}; 
int main() { 
Student s1, s2; 
s1.setData(1, "pri", 82.5); 
s2.setData(2, "priyank", 74); 
s1.display(); 
cout << "----------------"<<endl;
s2.display(); 
return 0; 
} 
