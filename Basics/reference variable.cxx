#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int &ref=a;
    cout<<"value of a:"<<a<<endl;
    cout<<"the refral value of a:"<<ref<<endl;
    ref=25;
    cout<<"the refer update value of a:"<<a<<endl;
    cout <<"memory address of a("<<&a<<") = "
    <<"memory address of ref("<<&ref<<")"<<endl;
    cout<<"size of a("<<sizeof(a)<<") = "<<"size of ref("<<sizeof(ref)<<")"<<endl;
    return 0;
}
