#include<iostream>
using namespace std ;
void show(int a=60,int b=50)
{
  cout<<"a="<<a<<",b="<<b<<endl;
}
int main()
{
	show(10);
	show(60,50);
	return 0;
}