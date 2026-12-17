//program to understand return by reference
#include<iostream>
using namespace std ;
int x;
int &num()
{
    return x;
} 
int main()
{
	cout<<"value of x before return by reference:"<<endl; 
	num()=20;
	cout <<"value of x after return by reference:"<<x;
	return 0 ;
}
