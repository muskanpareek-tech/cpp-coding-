#include<iostream>
using namespace std;

class person 
{
  public:
 string name;
};

class student : virtual public person 
{
    public: 
    void Student() {
        cout << "Student Function" << endl;
    }
};

class teacher: virtual public person 
{
    public:
     void Teacher() {
        cout << "Teacher Function" << endl;
    }
};
 
//Diamond Problem/Hybrid Inheritance 
class Result: public student, public teacher 
{
  public:
  void show()
  {
      name = "Muskan";
      cout<<"name is:"<<name<<endl;
  }
};

int main()
{
    Result r1;
    r1.show();
    return 0;
}