#include<iostream>
using namespace std;
int main()
{
  int array[10],i,n,pos,x;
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
 cout<<"enter the insertion location:";
 cin>>pos;
 cout<<"enter the element to insert:";
 cin>>x;
 for(i=n-1; i>=pos-1;i--)
 {
array[i+1]=array[i] ;  
 }
 array[pos-1]=x;
 n++;
 cout<<"array elements are:"<<endl;
 for(i=0;i<n;i++)
 {
  cout<<"array["<<i<<"]="<<array[i]<<endl;
  }
}
else
{
  cout<<"array size out of range!!!";
}
  return 0;
}