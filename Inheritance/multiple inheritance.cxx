//program to understand multiple inheritance
#include<iostream>
using namespace std;
class A
{
  private:
  int a;
  protected:
  int b=10;
  public:
  void displayA()
  {
     cout<<"member function of class A"<<endl;
  }
};
class B
{ 
  public:
  void displayB()
  {
     cout<<"member function of class B"<<endl;
  }
};
class C: public A ,B //class B(private)=all member become private for class C
{
  public:
  void displayC()
  {
     cout<<"member function of class C"<<endl;
     displayB(); //private member access via public member function
  }
};
int main()
{
	A c1;
	c1.displayA();
	B c2;
	c2.displayB();
	C c3;
	c3.displayA();
//	c3.displayB(); //private member so not Direct access
	c3.displayC();
	return 0;
}