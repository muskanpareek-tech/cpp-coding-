//To understand order of execution of inline function 
#include<iostream>
using namespace std;
inline int add(int a,int b)
{
   cout<<"the sum is:"<<endl;
   return a+b;
}
int main()
{
  int a,b, result;
  cout<<"enter the first number:";
  cin>>a;
  cout<<"enter the second number:";
  cin>>b;
 result = add(a,b);
cout<<"the sum is :"<<result <<endl;
  cout<<"the result is:"<<result<<endl;
  return 0;
  }