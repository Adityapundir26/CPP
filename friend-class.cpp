#include <iostream>
using namespace std;

class A{

    private: int a;
    
    protected: int b;

    public:  
    
    void getdata(){

       a=7;
       b=6;
       }

       void putdata(){

        cout<<a<<endl;
        cout<<b<<endl;
       }


    friend class B;

};

class B{

    public: void display(A p){

        cout<<p.a<<endl;
        cout<<p.b<<endl;

    }

};

int main(){

    A obj1;   //object of class A

    B obj2;    //object of class B
    
    
    obj1.getdata();  // member funcion of class A called by using object of class A
    obj1.putdata();  // member funcion of class A called by using object of class A
    

    obj2.display(obj1);  //member funcion of class B called by using object of class B and displaying data of class A

    
    return 0;
}