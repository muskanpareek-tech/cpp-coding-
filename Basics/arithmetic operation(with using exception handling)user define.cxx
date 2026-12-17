#include <iostream>
using namespace std;
class arithmetic_operation
{
  public:
    int add(int a, int b)
    {
        return a + b;
    }
    int sub(int a, int b)
    {
        return b - a;
    }
    int multiply(int a, int b)
    {
        return a * b;
    }
    float divide(float a, float b)
    {
        return b / a;
    }
    int mod(int a, int b)
    {
        return b % a;
    }
};
int main()
{
    //variable declaration 
    int a, b;
    //exception handling->input validation
    try
    {
        cout << "enter the first operand:";
        cin >> a;
        if (cin.fail()) // condition:- !(cin>>a) here cin check a->data type(int)
        {
            throw "INVALID_TYPE";
        }
        cout << "enter the second operand:";
        cin >> b;
        if (cin.fail()) //!(cin>>b)
        {
            throw "INVALID_TYPE";
        }
        //arithmetic operations (main output)
        arithmetic_operation op;
        cout << "==ARITHMETIC  OPERATIONS==" << endl;
        cout << "Addition :" << a << "+" << b << "=" << op.add(a, b) << endl;
        cout << "Subtraction :" << b << "-" << a << "=" << op.sub(a, b) << endl;
        cout << "Multiplication :" << a << "*" << b << "=" << op.multiply(a, b) << endl;
        //nested exception handling->zero denominator  division
        try
        {
            if (a == 0)
            {
                throw a;
            }
            cout << "Divide :" << b << "/" << a << "=" << op.divide(a, b) << endl;
            cout << "Modulas :" << b << "%" << a << "=" << op.mod(a, b) << endl;
        }
        catch (int a) //catch for nested try
        {
            cout << "ERROR:denominator value(a) is " << a << ", so division cannot be possible !!!" << endl;
        }
    }
    //catch for input invalidation
    catch (const char *msg) // use catch(...)->"CATCH-ALL"{all error handler {int,char, string (any data type)}}
    {
        cout << "\n ERROR: entered value of operand is of invalid type!\n please ! restart and enter the integer data type value for operand. " << endl;
    }
}