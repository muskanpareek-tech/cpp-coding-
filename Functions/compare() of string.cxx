//understand string comparison function:-
#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str1;
    string str2;
    cout<<"first name:";
    getline(cin,str1);
    cout<<"second name:";
    getline(cin,str2);
    cout<<"string comparison="<<str1.compare(str2)<<endl;
    if(str1.compare(str2)==0)
    {
        cout<<"both strings are identically same"<<endl;
     }
     else
     {
         cout<<"both strings are not identically same having some difference"<<endl;
      }
    return 0;
 }