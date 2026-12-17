//to understand operator overloading (binary operator)
#include<iostream>
using namespace std;
class point
{
   int x,y;
   public:
   point() //default constructor
   {
       x=0;
       y=0;
    }
    point(int a,int b) //parameterized constructor 
    {
        x=a;
        y=b;
     }
     point operator +(point obj)//+ operator overloading
     //DATA FLOW --->>temp(x,y)=p3(result) ,(x,y)=p1(left operand),obj(x,y)=p2(right operand)
     {
         point temp;
         temp.x=x+obj.x;
         temp.y=y+obj.y;
         return temp; //return temp because it hold the result
     }
     void display()
     {
         cout<<"  x:"<<x<<" y:"<<y<<endl;
      }
 };
 int main()
 {
  point p1(12,15);
  point p2(13,15);
  point p3;
  p3=p1+p2; //operator overloading calling
  p1.display();
  p2.display();
  cout<<"+-----------"<<endl;
  p3.display();
 return 0;   
 }