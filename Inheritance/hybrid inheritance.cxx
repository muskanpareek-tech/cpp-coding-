//program to understand hybrid inheritance
#include<iostream>
using namespace std;
class person 
{
  public:
  string name;
  int age;
  string gender;
  void input()
  {
      cout<<"name:";
      getline(cin,name);
      cout<<"gender:";
      getline(cin, gender);
      cout<<"age:";
      cin>>age;
      getchar();
   }
   void display()
  {
      cout<<"name:"<<name<<endl;
      cout<<"gender:"<<gender<<endl;
      cout<<"age:"<<age<<endl;
   }
};

class student : public person 
{
    public: 
    string course;
    int rollno;   
    void input()
    {
        person::input();
        cout<<"roll no.:";
        cin>>rollno;
        getchar();
        cout<<"course:";
        cin>>course;
    }
    void display()
    {
       person::display();
       cout<<"roll no.:"<<rollno<<endl;
       cout<<"course:"<<course<<endl;
     }
};

class teacher: public person 
{
    public:
    int empl_id;
    string sub_teacher;
    int salary;
    void input()
    {
        person::input();
        cout<<"staff ID:";
        cin>>empl_id;
        getchar();
        cout<<"subject expertise:";
        getline(cin,sub_teacher);
        cout<<"yearly income:";
        cin>>salary;
        getchar();
     } 
   void display()
    {
        person:: display();
        cout<<"staff ID:"<<empl_id<<endl;
        cout<<"subject expertise:" <<sub_teacher<<endl;
        cout<<"yearly income:"<<salary<<endl;
     }   
 };
 
class Result: public student 
{
  public:
  int  marks_1sem;
  int marks_2sem;
  float percentage;
  void input()
  {
      student:: input();
      cout<<"1st semester marks:";
      cin>>marks_1sem;
      cout<<"2nd semester marks:";
      cin>>marks_2sem;
   }
   void display()
  {
      student:: display();
      cout<<"1st semester marks:"<<marks_1sem<<endl;
      cout<<"2nd semester marks:"<<marks_2sem<<endl;
      cout<<"first year percentage:"<<(marks_1sem+marks_2sem)/12.0<<"%" <<endl;
   }
 };
int main()
{
    teacher t1;
    Result r1;
     cout<<"==========ENTER TEACHER DETAILS=========="<<endl;
     t1.input();
     cout<<"==========ENTER STUDENT RESULT DETAILS=========="<<endl;
     r1.input();
              cout<<"================================="<<endl;
  cout<<"===DISPLAYING TEACHER DETAILS==="<<endl;
  cout<<"================================="<<endl;
 t1.display();
cout<<"====================================="<<endl;
  cout<<"===DISPLAYING STUDENT RESULT DETAILS==="<<endl;
  cout<<"====================================="<<endl;
   r1.display();
  cout<<"====================================="<<endl;    
  return 0;  
}