#include<iostream>
#include<conio.h>
using namespace std;

class base{
	
	  private: 
	        int a;
	    
	  public: 
	       void input(){
	       	cout<<"enter value of a"<<endl;
	       	cin>>a;
	       }
	       	
	        void output(){
	        	
	        	cout<<"a is "<<ends<<a<<endl;
	        }
			};
			
class derive1:public base{
	
	private: 
	        int b;
	    
	  public: 
	       void getdata(){
	       	input();
	       	cout<<"enter value of b"<<endl;
	       	cin>>b;
	       }
	       	
	        void putdata(){
	        	output();
	        	cout<<"b is "<<ends<<b<<endl;
				}
			};
			
			
class derive2:public derive1{
	
       private: 
	        int c;
	    
	  public: 
	       void read(){
       	
	       	getdata();
	       	
	       	cout<<"enter value of c"<<endl;
	       	cin>>c;
	       }
	       	
	        void show(){
	        		        	
	        	putdata();
	        	
	        cout<<"c is "<<ends<<c<<endl;
	    }
	  };
	  
int main()
{
	
derive2 obj;
obj.read();
obj.show();

return 0;	
}	  
	  			
