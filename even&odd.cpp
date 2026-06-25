#include<iostream>
using namespace std;
class even_odd
{
	private:
		
		int number;
		
	public:
	
		void input(){
			
			cout<<"enter any number";
			cin>>number;
		}
	
	void output(){
		
		   if(number%2==0)
		   cout<<"even number";
		   else
		   cout<<"odd number";
	}
	
	};
	
int main()
{

even_odd a;

a.input();
a.output();

return 0;	
}	
	
