#include <iostream>
using namespace std;

template <class M , class N>

class abc{

private: M a;
         N b;

public:   abc(M x, N y){

             a=x;
             b=y;
}


void output(){

    cout<<"a is:"<<a<<endl;
    cout<<"b is:"<<b<<endl;
}

};

int main(){

abc<int, float> obj1(1,3.1);

abc<float, int> obj2(1.1,5);

obj1.output();
obj2.output();


return 0;

}