#include <iostream>
using namespace std;

class Base {
public:
    // 'virtual' tells the compiler to check the actual object type at runtime
    virtual void show() { 
        cout << "Base class function executed!" << endl;
    }
};

class Derived : public Base {
public:
    void show() override { 
        cout << "Derived class function executed!" << endl;
    }
};

int main() {
    // ====================================================
    // POINT 1 & 2: Base Object & Derived Pointer Capabilities
    // ====================================================
    Base bObj;
    Base* bPtr = &bObj;        // Base pointer pointing to Base object
    bPtr->show();              // Output: Base class function executed!

    Derived dObj;
    Derived* dPtr = &dObj;    // Derived pointer pointing to Derived object (Full Access)
    dPtr->show();              // Output: Derived class function executed!

    // ====================================================
    // POINT 3: The Base Pointer Assignment (Upcasting)
    // ====================================================
    // Different name (superPtr), but the data type is still 'Base*'
    Base* superPtr = &dObj;   // Parent pointer holding Child object address
    
    // VIRTUAL FUNCTION IS MUST HERE:
    // Because 'show()' is virtual, this line triggers the Derived class logic.
    // If 'virtual' was missing, it would unhelpfully run the Base class function!
    superPtr->show();          // Output: Derived class function executed!

    return 0;
}