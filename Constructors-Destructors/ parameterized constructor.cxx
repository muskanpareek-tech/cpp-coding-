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
        /*default value for initialisation, prevent from garbage value initialization
        string =" " or nothing;
        char='\0';
        int or float=0;
        pointer=Null;
        */
     }
     
    user_id(string a, string b) //parameterized constructor
    {
        f_name=a;
        l_name=b;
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
  u.show();
  return 0;	
}