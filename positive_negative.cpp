#include<iostream>
using namespace std;
class positive_negative
{
private:
	int number;
	
public:
	void input(){
		cout<<"enter any number"<<endl;
		cin>>number;
	}
	
	void output(){
		
	if(number>0)
	cout<<"positive number"<<endl;
	
	else 
	cout<<"negative number"<<endl;
	}
};

int main(){
	
positive_negative aa,bb;

aa.input();
aa.output();

bb.input();
bb.output();

return 0;
}
