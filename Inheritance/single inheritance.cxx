//program to understand single inheritance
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
class B: public A
{
  public:
  void displayB()
  {
     cout<<"member function of class B"<<endl;
     cout<<"protected data member:"<<b<<endl;
  }
};
int main()
{
	A c1;
	c1.displayA();
	B c2;
	c2.displayA();
	c2.displayB();
	return 0;
}