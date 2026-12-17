//program to understand private constructor accessing 
# include<iostream>
using namespace std;
class muskan 
{
    muskan() //private constructor
    {
     cout<<"muskan pareek is here 🤗";
     }
    public: 
    static void create_obj() //static function
    {
        muskan obj; //using a static function in the class to create the object of class inside and give it outside the main()
    }
};
int main()
{
   //muskan m; -> (direct object is not allowed outside the class)
     muskan::create_obj();//static function access from class directly without creating class object 
     //syntax=class name::static function
     //access private constructor using a static function
    return 0;
 }