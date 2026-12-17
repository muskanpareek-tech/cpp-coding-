//program understand constructor accessing 
#include<iostream>
using namespace std;
class muskan 
{
 public:
muskan()
{
 cout<<"we are learning constructor";
 }   
 };
int main()
{
	muskan m;
	 //constructor calling automatically without any accessing by dot operator only by just creating object it accessed 
	cout<<endl<<"size of object m:"<<sizeof(m)<<endl;
	cout<<"size of class muskan:"<<sizeof(muskan)<<endl;
	//empty class so it occupy 1 byte to identify the unique address only 
	//constructor cannot occupy any space in memory as it is function not data member 
}