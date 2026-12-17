#include<iostream>
using namespace std;
class arithmetic_operation
{
   public :
  int add(int a,int b)
  {
   return a+b;
   }
   int sub(int a,int b)
   {
    return b-a;
    }
    int multiply(int a,int b)
  {
   return a*b;
   }
   int divide(int a,int b)
   {
    return b/a;
   }
   int mod(int a,int b)
   {
    return b%a;
    }
 };
 int main()
 {
     int a=10,b=20;
     arithmetic_operation op;
     cout<<"ARITHMETIC  OPERATIONS"<<endl;
     cout<<a<<"+"<<b<<"="<<op.add(a,b)<<endl;
     cout<<b<<"-"<<a<<"="<<op.sub(a,b)<<endl;
     cout<<a<<"*"<<b<<"="<<op.multiply(a,b)<<endl;
     cout<<b<<"/"<<a<<"="<<op.divide(a,b)<<endl;
     cout<<b<<"%"<<a<<"="<<op.mod(a,b)<<endl;
 return 0;
  }