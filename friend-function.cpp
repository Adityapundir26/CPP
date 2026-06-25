#include <iostream>
using namespace std;

class abc{

    private: int a;
    
    protected: int b;

    public:  void getdata(int p , int q){    //member function.

                 a=p;
                 b=q;
                 }

    friend void putdata(abc m);   // friend function declaration.

};

void putdata(abc m){                // friend function definition.
        
        cout<<m.a<<endl;
        cout<<m.b<<endl;    
               
    }

int main(){

    abc obj1;
    abc obj2;
    
    obj1.getdata(1,2);
    obj2.getdata(3,4);

    putdata(obj1);              // friend function called.
    putdata(obj2);              // friend function called.
   
    return 0;
}