#include<iostream>
using namespace std;
class muskan 
{
  int a,b;
   public:
   muskan() //default constructor
   {
   a=0;  //default initial value
   b=0;
    }
   void show()
    {
        cout<<"a="<<a<<" b="<< b <<endl;
     }
 };
int main()
{
 muskan m;
 m.show();
 return 0;	
}