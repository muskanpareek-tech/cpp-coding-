//program to understand string function 
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string name="muskan pareek";
	cout<<"Hello,"<<name<<endl;
	cout<<endl;
	//length function/size function:-
	cout<<"string length="<<name.length()<<endl;
     cout<<"string size="<<name.size()<<endl;
     cout<<endl;
     //empty function(0 or 1)
     cout<<"Is string is empty="<<name.empty()<<endl;
     cout<<endl;
	//append function/+=
	cout<<"adding char at the end of string [append()]=\n"<<name.append(",how are you")<<endl;
		cout<<"now string length="<<name.length()<<endl;
	cout<<endl;
	 // [pos=index wise]
	//insert(pos,string)
	cout<<"inserting value(Radhe Radhe) in string at position 0=\n"<<name.insert(0,"Radhe Radhe ")<<endl;
	cout<<endl;
	//erase(pos,len)
	cout<<"erasing string 12 letters starts from position 25=\n"<<name.erase(25,12)<<endl;
	cout<<endl;
	//replace(pos,len,"new_str")
	cout<<"replacing Radhe Radhe by My dear=\n"<<name.replace(0,11,"My dear")<<endl;
	 cout<<endl;
	 //substr(pos,len)
	 cout<<"extract substring from the current string=\n"<<name.substr(8,13)<<endl;
	 cout<<endl;
	 //find("text only") ->based on first occurrence only 
	 cout<<"find text 'm' position in the current string(select first occurrence of text only)="<<name.find("m")<<endl;
	 cout<<endl;
	 //clear()
	name.clear();
	cout<<"after clearing all the character from the name string, current length of string is="<<name.length()<<endl;
	cout<<endl;
	// \" or \''(escape sequence)use for formatting 
	name="Radhe Radhe 🤗";
	cout<<"new data of name string is \""<< name<<"\""<<endl;
	cout<<"current string length which have emojis(unicode ->occupy 3 or 4 bytes)="<<name.length()<<endl;
}