#include<iostream>
using namespace std;
int main()
{

	bool a;
	cout<<"the value of a:"<<a<<endl;
	//bool 0 &1;
	a=0.65;
	cout<<"the value of a:"<<a<<endl;
    a=0;
	cout<<"the value of a:"<<a<<endl;
	cout<<endl;
	//bool true & false 
	a=true;
	cout<<"the value of a:"<<a<<endl;
    cout << boolalpha; 
    cout << "After boolalpha a: " << a << endl;    cout << endl;
    cout << noboolalpha;
    a=false;
	cout<<"the value of a:"<<a<<endl;
	cout << boolalpha; 
    cout << "After boolalpha a: " << a << endl;    cout<<endl;
    cout << noboolalpha;
    //no bool return simple bool value 0 or1
    cout << "Back to normal a: " << a << endl;
    return 0;	
}
