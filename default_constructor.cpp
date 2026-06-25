#include<iostream>
using namespace std;

class abcd{
	
	private:
		     int a;
		     int b;
		     
	public: 
	
	   abcd(){
	   	
	   	a=10;
	   	b=20;
	   }	 
	   
	void output(){
		
		cout<<"value of a is"<<a<<endl;
		cout<<"value of b is"<<b<<endl;
		
		} };
		
int main(){
	
	abcd aa,bb;
	
	aa.output();
	bb.output();
	
return 0;
}		
