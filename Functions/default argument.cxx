#include<iostream>
using namespace std;

// name compulsory hai (Left mein), baki dono default hain (Right mein)
void display(string name, string message="where should we start today?", string w_mes="Hey🤗 ")
{
    cout << w_mes << name << ", " << message << endl; 
}

int main()
{
    display("Radhe Radhe"); 
   
    display("Muskan", "let's start coding");

    return 0;
}