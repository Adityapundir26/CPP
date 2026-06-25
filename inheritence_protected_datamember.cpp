#include<iostream>
using namespace std;

class father {
   
   protected:
              string surname="pundir";
				};
				

class son: public father {
	
	private:
		string name="aditya";
		
	public:
		
		void output(){
			
			cout<<name<<" "<<surname<<endl;
		} };				

int main(){
	
son obj;

obj.output();

return 0;	
}			
