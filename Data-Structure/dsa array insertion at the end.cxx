#include<iostream>
using namespace std;
int main()
{
  int array[10],i,n,x;
  cout<<"enter the size of array:";
  cin>>n;
if(n<10)
{
  cout<<"enter the elements of array:"<<endl;
 for(i=0;i<n;i++)  
    {
    cout<<"array["<<i<<"]=";      
   cin>>array[i];
     }
 cout<<"enter the element at the end:";
 cin>>x;
 array[i]=x;
 n++;
 cout<<"array elements are:"<<endl;
 for(i=0;i<n;i++)
 {
  cout<<array[i]<<endl;
  }
}
else
{
  cout<<"array size out of range!!!";
}
  return 0;
}