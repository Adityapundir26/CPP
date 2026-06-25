#include<iostream>
#include<conio.h>
using namespace std;

class A {
	private:
		int a;
		
	public:
		void input(){
			cout<<"enter value of a"<<endl;
			cin>>a;
		}
		void output(){
			cout<<"a is"<<ends<<a<<endl;
		}};


class B: virtual public A{};

class C: virtual public A{};

class D:public B,public C{};
	
int main(){
	
A aa;
B bb;
C cc;
D dd;

aa.input();
aa.output();

bb.input();
bb.output();

cc.input();
cc.output();

dd.input();
dd.output();

return 0;
	}	
	
