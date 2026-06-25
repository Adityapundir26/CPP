#include<iostream>
#include<conio.h>
using namespace std;

class base1{
	
	private:
		int a;
		
	public:
	   void input(){
	   	  cout<<"enter value of a"<<endl;
	   	  cin>>a;
	   	}
	   
	   void output(){
	   	
	   	cout<<"a is "<<ends<<a<<endl;
	   	}
		   };
	   	
	   	
class base2{
	
	private:
		int b;
		
	public:
	   void getdata(){
	   	  cout<<"enter value of b"<<endl;
	   	  cin>>b;
	   	}
	   
	   void putdata(){
	   	
	   	cout<<"b is "<<ends<<b<<endl;
	   	}
		   };
	   	
	   	
class derive: public base1 , public base2 {
	
	private:
		int c;
		
	public:
	   void read(){
	   	
	   	input();
	   	getdata();
	   	  cout<<"enter value of c"<<endl;
	   	  cin>>c;
	   	}
	   
	   void show(){
	   	
	   	output();
	   	putdata();
	   	
	   	cout<<"c is "<<ends<<c<<endl;
	   	}};
	   	
int main()
{

derive obj;
obj.read();
obj.show();	

return 0;		   
}	   	
	   	
	   	
	   		   	
	   	
	   	
