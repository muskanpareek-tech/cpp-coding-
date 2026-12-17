#include <iostream>
using namespace std;
int MAX = 5;
int stack[5];
int top = -1;
void push(int x)
{
    if (top == MAX - 1)
    {
        cout << "stack  overflow!!!" << endl;
    }
    else
    {
        top++;
        stack[top] = x;
    }
}
void pop()
{
    if (top == -1)
    {
        cout << "stack is empty!!!" << endl;
    }
    else
    {
        cout << "the popped element is:" << stack[top] << endl;
        top--;
    }
}
void display()
{
    if (top == -1)
    {
        cout << "stack is empty!!!" << endl;
    }
    else
    {
        cout << "----------STACK----------" << endl;
        for (int i = top; i >= 0; i--)
        {
            cout << "|" << stack[i] << "|" << endl;
        }
        cout << "=====" << endl;
    }
}
int main()
{
    int ch, x;
cout << "1.push()\n2.pop()\n3.display()\n4.exit()" << endl;
    while (1)
    {
        cout << "Select a menu from above functions=";
        cin >> ch;
        switch (ch)
        {
        case 1:
            cout << "enter the element to push:";
             cin >> x;
            push(x);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;    
        case 4:
            cout << " EXIT " << endl;
            return 0;
        default:
            cout << "selected menu cannot exist !!!" << endl;
            break;
        }
    }
}