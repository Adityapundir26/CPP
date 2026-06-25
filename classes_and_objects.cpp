#include<iostream>
using namespace std;

class person{
	private:
		    int roll_no;
			string name;
			string address;
			
	public:
	
	void input(){
		cout<<"enter roll no:";
		cin>>roll_no;
		cout<<"enter your name:";
		cin>>name;
		cout<<"enter your address:";
		cin>>address;
	}		 
	
	void output(){
	
		cout<<"roll_no:"<<roll_no<<endl;
		cout<<"name:"<<name<<endl;
		cout<<"address:"<<address<<endl;
	}
	};

int main(){
	
person aditya,raghav;

aditya.input();
aditya.output();

raghav.input();
raghav.output();
	
return 0;
}
