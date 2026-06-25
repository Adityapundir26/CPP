#include <iostream>
using namespace std;

class Base {

public:

    // Base() {
    //     cout << "Base class constructor\n";
    // }


    
    // ~Base() {
    //     cout << "Base class destructor\n";
    // }

};

class Derived : public Base {

    public:

    // Derived() {
    //     cout << "Derived class constructor\n";
    // }



    // ~Derived() {
    //     cout << "Derived class destructor\n";
    // }

};

int main() {

    Derived obj;

    return 0;
}
