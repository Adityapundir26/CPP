#include<iostream>
using namespace std;

class abcd{
	
	private:
		     int a;
		     int b;
		     
	public: 
	
	   abcd(int m , int n){                  //parameterized constructor.
	   	
	   	a=m;
	   	b=n;

	   }	
       
       
       abcd(abcd &z){                        //copy constructor.

        a = z.a;
        b = z.b;

       }
	   
	void output(){
		
		cout<<a<<endl;
		cout<<b<<endl;
		
		} };
		
int main(){
	
	abcd aa(3,5);
    abcd bb=aa;
	
	aa.output();
    bb.output();
    
	
return 0;
}		
