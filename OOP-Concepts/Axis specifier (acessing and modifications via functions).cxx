#include<iostream>
using namespace std;

class mobile //base class
{
    private:
    int lock_pin=1234;
    protected:
    string os_version="Linux";
    public:
    string brand;
    int get_pin()
    {
        return lock_pin;
     }
     void set_pin()
     {
         int old_pin,new_pin;
         cout<<"enter your pin:";
         cin>>old_pin;
         if(old_pin==lock_pin)
         {
             cout<<"===Password Change Section==="<<endl;
             cout<<"Enter New pin:";
             cin>>new_pin;
             lock_pin=new_pin;
             cout<<"password change successfully👍 !"<<endl;
         }
        else
         {
          cout<<"invalid pin , try again!!!"<<endl;;   
         }
     }
};

class smart_phone: public mobile //derived class
{
   public :
   void showChildData()
   {
       cout<<"===Derived Class Access==="<<endl;
       cout<<"Mobile Brand:"<<brand<<endl ;
      cout<<"Operating System:"<<os_version<<endl;
       //cout<<lock_pin;
   }
};

int main()
{
 string choice ;
 smart_phone MyPhone;
 MyPhone.brand="Vivo";
 
 //MyPhone.os_version="Linux";
// MyPhone.lock_pin="1234";
cout<<"Do you want to change password, if yes then type Yes otherwise No:";
cin>>choice;
if(choice=="Yes"||choice=="yes"||choice=="YES")
{
 MyPhone.set_pin(); 
}
else
{
cout << "Pin change skipped." << endl;
 }
MyPhone.showChildData();
cout<<endl;
cout<<"===Main Function Access==="<<endl;
cout<<"Mobile brand:"<<MyPhone.brand<<endl;
cout<<"lock_pin:"<<MyPhone.get_pin()<<endl;
 }