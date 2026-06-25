#include<iostream>
#include<conio.h>
using namespace std;

class base{
	private:
		    string  name;

	public:
	      void input(){
	      	cout<<"Enter your name "<<endl;
	      	cin>>name;
	      	
		  }	     
		  
		  void output(){
		  	    
				  cout<<"Name is "<<name<<endl; 
		  	     }
				   };
				   
class derive:public base{
	
	private:  int rollno;
		 
    public:
    	 
    	 void getdata(){
    	 	
    	 	input();
			cout<<"Enter your roll no "<<endl;
	      	cin>>rollno;
			  }
		 
		 void putdata(){
		 	
		 	output();
			cout<<"Roll no is "<<rollno<<endl;

		  	     }};
 int main()
 {
 	
derive obj;
obj.getdata();
obj.putdata();	 	
return 0; 	
 }




















