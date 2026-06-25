#include<iostream>
using namespace std;
class factorial
{
	private:
		
		int number;
		int fact=1;
		
	public:
	
		void input(){
			
			cout<<"enter any number"<<endl;
			cin>>number;
		}
	
	void output(){
		
		  for(int i=1; i<=number; i++)
		  
		  fact=fact*i;
		  cout<<"factorial is:"<<fact;
	}
	};
	
int main()
{

factorial aa;

aa.input();
aa.output();

return 0;	
}	
	
