#include<iostream>
using namespace std;

template<class T>                   //we can take either class or typename keyword in class template.

class abc{
	
	private:  T a;             //Here T is a placeholder for data type. It will be replaced by actual data type during object creation.
		      T b;
			  	
	public: 
	     
	    abc(T x, T y){
	     a=x;
	     b=y;
	     	}
	     	
	 void output(){
	 	
	 	cout<<"a is:"<<a<<endl;
	 	cout<<"b is:"<<b<<endl;
		 	 }    	
			};

int main(){

abc <int> aa(19,34);              //In class template , at the time of object creation, we have to mention the dataype in angular brackets. 
abc <float> bb(2.3,5.6);
abc <char> cc('w','e');

aa.output();
bb.output();
cc.output();
	
return 0;
	}	
	
