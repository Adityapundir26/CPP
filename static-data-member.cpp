#include<iostream>
using namespace std;

class abc{

public: static  int a;

abc(){

    a+=1;
    cout<<a<<endl;

}

};

int abc::a;

int main() {

    abc obj1;
  
    abc obj2;

    abc obj3;
    

    return 0;
}


