#include<iostream>
using namespace std;

class abcd{
	
	private:
		     int a;
		     
	public: 
	
	   abcd(int x){
	   	
	   	a=x;
	   }	 
	   
	void output(){
		
		cout<<"value of a is "<<a<<endl;
			} 
	};
		
int main(){
	
	abcd aa(4);
	abcd bb(12);
	
	aa.output();
	bb.output();
	
	return 0;
}		
