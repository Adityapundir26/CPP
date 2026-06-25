#include<iostream>
using namespace std;

class abc{

    private: int a ;
             string b;

    public: 

    abc(){                         // constructor 1.

        a= 4;
        b= "aditya";
    }

    abc(int m){                     // constructor 2.

        a=m;
        b="aditya";
    }

    abc(int m, string n){              // constructor 3.

        a=m;
        b=n;
    
    }

    void output(){

        cout<<a<<endl;
        cout<<b<<endl;
    }
};


int main(){
	
abc obj1;                     //default constructor , calls constructor 1.

abc obj2(22);                //parameterized constructor with only one argument , calls constructor2.
    
abc obj3(24 , "adi");        // parameterized constructor with two arguments , calls constructor3.

obj1.output();  

obj2.output();

obj3.output(); 

return 0;

}		
