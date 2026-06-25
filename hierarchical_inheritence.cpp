#include<iostream>
#include<conio.h>
using namespace std;

class base{ 
	
	private:
		int x;
	public:
		void input(){
			cout<<"enter value of x"<<endl;
			cin>>x;
		}
		
		void output(){
			cout<<"x is "<<ends<<x<<endl;
		}
		};

class derive1: public base{
	
	private:
		int a;

	public:
		void getdata(){
			
		input();	
		cout<<"enter value of a"<<endl;
		cin>>a; 
	}
	
	void putdata(){
		
		output();
		cout<<"a is "<<ends<<a<<endl;
	}
};

class derive2: public base{
	
	private:
		int b;
		
	public:
	    void read(){
	    	
	    	input();
	    	cout<<"enter value of b"<<endl;
	    	cin>>b;
		}
		
		void show(){
			
			output();
			cout<<"b is "<<ends<<b<<endl;
		}	
};

int main()
{
derive1 aa;
aa.getdata();
aa.putdata();

derive2 bb;
bb.read();
bb.show();	
	
return 0;	
}
