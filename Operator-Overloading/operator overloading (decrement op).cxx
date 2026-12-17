//To understand the operator overloading (unary operator)
#include<iostream>
using namespace std;
class age 
{
    int x;
    public:
    age() //default constructor
    { x=0 ; }
     age(int a) //parameterized constructor
     {
         x=a;
     }
    void operator --()
    {
      x=x-1;  
    }  
    void operator -- (int) 
    {
      x=x-1;  
    } 
    void show()
    {
     cout<<"age="<<x<<endl;
     }
 };
int main()
{
    age a1(19);
    cout<<"age before decrement:-" <<endl;
    a1.show();
    a1--; 
    --a1;
    cout<<"age after decrement:-"<<endl;
    a1.show(); 
    return 0;
 }