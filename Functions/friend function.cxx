//program to understand friend function
#include<iostream>
using namespace std;

class Android {
private:
    int balance; // Private Data Member

public:
    // Constructor to initialize value
    Android() { 
        balance = 5000; 
    }

    // Friend Function Declaration inside the class
    friend void GooglePay(Android obj); 
};

// Friend Function Definition outside the class (No 'friend' or 'Android::')
void GooglePay(Android obj) {
    // Accessing private member directly using the object
    cout << "GooglePay successfully accessed Private Balance: Rs " << obj.balance << endl;
}

int main() {
    Android phone; // Creating class object
    
    // Calling friend function normally without dot (.) operator
    GooglePay(phone); 
    
    return 0;
}