#include<iostream>
using namespace std;

class phone{
	private:
		int password;
    
    public:
    	void input(){
    		
    		cout<<"enter password"<<endl;
    		cin>>password;
		}
	
	void output(){
		
		if(password==26)
			cout<<"unlocked";
	
		else
			cout<<"wrong password";
	
	}
	
};
main(){

phone samsung;

samsung.input();
samsung.output();

return 0;
}
