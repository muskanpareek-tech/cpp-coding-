#include<iostream>
using namespace std ;
inline int add(int a,int b)
{
  // cout<<"the sum is:" <<a+b<<endl;
   return a+b;
 }
int main()
{
	int a,b;
	cout<<"enter first number:";
	cin>>a;
	cout<<"enter 2nd number:";
	cin>>b;
	cout<<"the sum of two number is:"<<add(a,b);
	return 0;
}