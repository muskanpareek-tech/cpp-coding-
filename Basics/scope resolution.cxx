#include<iostream>
using namespace std;
class Student {
public:
    void display();
    void input();
private:
    int percentage;
};
int main()
{
  Student  s1;
  s1.input();
  s1.display();
 return 0;  
}

void Student:: input() 
{ 
  cout << "Percentage of student is: ";
  cin>>percentage;
}

void Student::display() 
{ 
  cout<<"percentage of student is:"<<percentage <<endl;
}
