//program to understand hierarchical inheritance
#include<iostream>
using namespace std; 
class student 
{
    public:
    string name;
    string stream;
    string  profession;
    int rollno;
 };
 class Ist_Sem: public student 
 {
  
  public:
  
  void  Ist_input()  
  {
   cout<<"-----------1st SEMESTER----------"<<endl;
   cout<<"Student Name:";
   getline(cin,name);
   cout<<"Roll Number:";
   cin>>rollno;
   cout<<"Stream:";
   cin>>stream;
   getchar();
   cout<<"ambition:";
   getline(cin,profession); 
   cout<<endl;
   }
   
  void  Ist_display()  
  {
   cout<<"-----------"<<stream<< " 1st SEMESTER----------"<<endl;
   cout<<"Student Name:"<<name<<endl;
   cout<<"Roll Number:"<<rollno<<endl;
   cout<<"ambition:"<<profession<<endl;
   cout<<endl;
    }
 };
 
 
  class IInd_Sem: public student 
 {
  
  public:
  
  void  IInd_input()  
  {
   cout<<"-----------2nd SEMESTER----------"<<endl;
   cout<<"Student Name:";
   getline(cin,name);
   cout<<"Roll Number:";
   cin>>rollno;
   cout<<"Stream:";
   cin>>stream;
   getchar();
   cout<<"ambition:";
   getline(cin,profession); 
   cout<<endl;
   }
   
  void  IInd_display()  
  {
   cout<<"-----------"<<stream<< " 2nd SEMESTER----------"<<endl;
   cout<<"Student Name:"<<name<<endl;
   cout<<"Roll Number:"<<rollno<<endl;
   cout<<"ambition:"<<profession<<endl;
   }
 };
 int main()
 {
   Ist_Sem s1;
   s1.Ist_input();
   s1.Ist_display();
   IInd_Sem s2;
   s2.IInd_input();
   s2.IInd_display();  
   return 0;
 }