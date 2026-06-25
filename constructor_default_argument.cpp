#include<iostream>
using namespace std;

class abc{

    private: int a , b;

    public: 

    abc(int m =21 , int n= 24){

        a=m;
        b=n;

    }

    void output(){

        cout<<a<<endl;
        cout<<b<<endl;
    }
};


int main(){
	
abc obj1;  //passes with default values.


abc obj2(2);     //passes with a=2 , b=24 (default).


obj1.output();   
obj2.output(); 


return 0;
}		
