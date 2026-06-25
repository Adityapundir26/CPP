#include<iostream>
using namespace std;

class abc{

private: static  int a;

public:

static void display(){ 
    a +=1;
    cout<<"Static data member value is:"<<a<<endl;
}

};

int abc::a;       //static data member calling.

int main() {

abc obj1;

obj1.display(); //accessed with the object                           //1

abc::display();  //accessed without the object(Main motive.)         //2

abc::display();                                                      //3  


//Note: In this program both concepts are there, static data member and static member function.  

    return 0;
}
