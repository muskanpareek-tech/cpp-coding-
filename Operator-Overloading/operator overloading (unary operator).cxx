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
     //unary operator overloading:-
     /*NOTE:-
     void type updates in-place(save memory).
     Cascading/Assignment (a2 = ++a1) or (cout << ++a1) will throw ERROR ❌
     */
    void operator ++ ()//pre increment 
    {
      x=x+1;  
    }  
    void operator ++ (int) //post increment= for differentiating we write int in argument for compiler understanding 
    {
      x=x+1;  
    } 
    void show()
    {
     cout<<"age="<<x<<endl;
     }
 };
int main()
{
    age a1(19);
    cout<<"age before increment:-" <<endl;
    a1.show();
    a1++; //output :20
    ++a1;//output :21
    cout<<"age after increment:-"<<endl;
    a1.show(); //final output:21
    return 0;
 }