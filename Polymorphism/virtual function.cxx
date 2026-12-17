//program to understand virtual function:-
#include <iostream>
using namespace std;
class shape //base class
{
  public:
    virtual void draw() //virtual function
    {
        cout << "it is a triangle:-" << endl;
        cout << "  ∆" << endl;
    }
    virtual ~shape() //virtual destructor
    {
        cout << "base class destructor called" << endl;
    }
};
class shape1 : public shape //derived class
{
  public:
    void draw() override
    {
        cout << "it is a circle:-" << endl;
        cout << "  O" << endl;
    }
    ~shape1()
    {
        cout << "derived class1 destructor called" << endl;
    }
};
class shape2 : public shape //derived class
{
  public:
    void draw() override
    {
        cout << "it is a rectangle:-" << endl;
        cout << " ====" << endl;
        cout << "|    |" << endl;
        cout << " ====" << endl;
    }
    ~shape2()
    {
        cout << "derived class2 destructor called" << endl;
    }
};
int main()
{
    shape *s;
    int choice;
    cout << "0.Exit()\n1.triangle\n2.circle\n3.rectangle" << endl;
    do
    {
        cout << "choose the option to draw the shape:";
        cin >> choice;
        if (choice < 0 || choice > 3)
        {
            cout << "invalid option" << endl;
            continue;
        }
        else if (choice == 0)
        {
            cout << "program exit" << endl;
            break;
        }
        else if (choice == 1)
        {
            s = new shape();
        }
        else if (choice == 2)
        {
            s = new shape1();
        }
        else if (choice == 3)
        {
            s = new shape2();
        }
        s->draw();
        delete s;
    } while (choice != 0);
    return 0;
}