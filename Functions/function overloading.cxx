//program to understand function overloading
#include<iostream>
using namespace std;
class shop
{
  public:
  string item;
  int bill(int price,int quantity) 
  {
    return price*quantity ;
   }
   int bill(int price,int quantity, int discount)
   {
      return price*quantity-(price*quantity*discount /100);
   }
};
int main()
{
 shop s;
 int price, quantity, discount;
 cout<<"enter the item name to buy :";
getline(cin,s.item);
 cout<<"enter the price of item:";
 cin>>price;
 cout<<"enter the quantity of item:";
 cin>>quantity;
 cout<<"enter the discount on item:";
 cin>>discount;
 if(discount==0)
 {
 cout<<"item 's billing:"<<s.bill(price, quantity)<<endl;
 }
 else
 {
 cout<<"item 's billing:"<<s.bill(price, quantity, discount)<<endl;
 }
}