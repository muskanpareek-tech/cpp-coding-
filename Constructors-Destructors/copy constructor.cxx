#include<iostream>
using namespace std;
class user_id
{
    string f_name,l_name;
    public:
    user_id() //default constructor
    {
        f_name=" ";  
        l_name=" ";
     }
     
    user_id(string a, string b) //parameterized constructor
    {
        f_name=a;
        l_name=b;
     }
     
     user_id(const user_id &m) //copy constructor
     {
     this-> f_name =m.f_name; //f_name =m.f_name; also 👍
     this->  l_name=m.l_name;//l_name=m.l_name; also 👍 
     //to clear confusion we use this-> operator
       //this-> operator specify that the data is of new object created in main function
     }
     
     void show()
     {
         cout<<"first name:"<<f_name<<endl;
         cout<<"last name:"<<l_name<<endl;
     }
};
int main()
{
  user_id u("muskan" , "pareek");
  user_id u2(u);
  u2.show();
  return 0;	
}