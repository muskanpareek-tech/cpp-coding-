#include <iostream>
using namespace std;
class emptyclass 
{
};
class datatype : public emptyclass
{
public :
string e; //32 bit compiler having 24 bytes 
double d; //8 bytes 
float b; //4 bytes 
int a; //4 bytes 
char c; //1 byte 
void size();
private :
int padding()
{
 return sizeof(datatype)-(sizeof(a)+sizeof(b)+sizeof(c)+sizeof(d)+sizeof(e));
}
};
int main()
{
emptyclass e;
datatype d;
cout<<"=======CLASS SIZE======="<<endl;
cout<<"empty class size:"<<sizeof(e)<<endl;    
cout<<"datatype class size:"<<sizeof(d)<<endl;     
d.size();
}
void datatype::size()
{
   cout<<"=====DATATYPE SIZE====="<<endl;
   cout<< "double size:"<<sizeof (d)<< endl;
   cout<< "string size:"<<sizeof (e)<< endl;
   cout<< "int size:"<<sizeof (a)<< endl;
   cout<< "float size:"<<sizeof (b)<< endl;
   cout<< "char size:"<<sizeof (c)<< endl;
   cout<<"======EXTRA SPACE======"<<endl;
   cout<<"class datatype padding:"<<padding()<<endl;
}
