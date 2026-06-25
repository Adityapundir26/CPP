#include <iostream>
using namespace std;

class A {
    
public:
    void show() {
        cout << "class A" << endl;
    }
};

// B and C inherit A virtually

class B : virtual public A { };

class C : virtual public A { };

// D inherits from both B and C

class D : public B, public C { };

int main() {

    D obj;

    obj.show();   
   
    return 0;
}


//Ambiguity problem : Class d gets two copies of A'functions.

// After using virtual class , only one copy of A goes to D → ambiguity removed.