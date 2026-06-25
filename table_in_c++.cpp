#include<iostream>
using namespace std;
class table{
	
	private:
		  int number;
		  
	public:
		
		void input(){
			cout<<"enter any number"<<ends;
			cin>>number;
		}
		
		
		void output(){
			
			for(int i=1;i<=10;i++)
			cout<<number*i<<endl;
		}
		};
		
int main(){
	
	table a;
	
	a.input();
	a.output();
	
return 0;
	
	}
