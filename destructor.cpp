#include<iostream>
using namespace std;

class abc{

    private: static int n;

    public: 

    abc(){  
        
        n++;
        cout<<"constructor of "<<n<<endl;
    }

    ~abc(){  
    
        cout<<"destructor of "<<n<<endl; 
        n--;
       }

};

int abc:: n;

int main(){
	
abc obj1; 
abc obj2;
return 0;
}		
