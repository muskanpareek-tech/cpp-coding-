#include<iostream>
using namespace std;
int main()
{
  int array[10],i,n,x;
  cout<<"enter the size of array:";
  cin>>n;
  cout<<"enter the elements of array:"<<endl;
  for(i=0;i<n;i++)  
    {
    cout<<"array["<<i<<"]=";      
   cin>>array[i];
     }
 cout<<"enter the element at the  beginning:";
     cin>>x;
     for(i=n;i>0;i--)
     {
        array[i]=array[i-1];
      }
array[0]=x;
 n++;
 cout<<"array elements are:"<<endl;
 for(i=0;i<n;i++)
 {
  cout<<array[i]<<endl;
  }
  return 0;
}