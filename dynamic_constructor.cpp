#include <iostream>
using namespace std;

class abc{

    private: int * p = new int;              // dma using new keyword.

    public:  abc(int a){

        *p =a;

    }

    void display(){

        cout<<"Value is:"<<*p<<endl;
    }


};

int main(){

    abc  aa(23);

    aa.display();

return 0;

}
