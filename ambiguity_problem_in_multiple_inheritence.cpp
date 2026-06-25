#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "A"<<endl;
    }
};

class B {
public:
    void show() {
        cout << "B"<<endl;
    }
};

class C : public A, public B {  };

int main(){

    C obj;

    //obj.show();   // Ambiguity Error

    //Solution : Use scope resolution operator.

    obj.A::show();
    
    obj.B::show();
    
}


//Ambiguity problem (multiple inheritence) : The compiler got confused which/whose function is to be called.














































