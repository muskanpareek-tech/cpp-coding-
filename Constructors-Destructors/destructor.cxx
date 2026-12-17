//program understand destructor 
#include<iostream>
using namespace std;
class muskan 
{
 string name;
 public:
muskan(string obj) //parameterized contractor
{
 name=obj;
 cout<<name<<"created👍"<<endl;
 }  
 ~muskan() //destructor 
 {
     cout<<name<<"destroyed 🧹"<<endl;
 }    
 };
int main()
{
    muskan m("obj1->(m)");
   muskan mp("obj2->(mp)");
   cout<<"------program is end now------"<<endl;
} //object scope finished the deconstructor done its works "destroy the  objects memory"using the LIFO principle(stack->DSA)