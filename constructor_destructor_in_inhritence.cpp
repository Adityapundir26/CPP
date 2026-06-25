#include<iostream>
#include<conio.h>
using namespace std;
class base{

public: base(){
	cout<<"constructor of base class"<<endl;
} 
~base(){
	cout<<"destructor of base class"<<endl;
}};

class derive1:public base{
	
public: derive1(){
	cout<<"constructor of derive1 class"<<endl;
} 
~derive1(){
	cout<<"destructor of derive1 class"<<endl;
}};

class derive2:public derive1{
	
public: derive2(){
	cout<<"constructor of derive2 class"<<endl;
} 
~derive2(){
	cout<<"destructor of derive2 class"<<endl;
}};
int main(){
derive2 bb;
return 0;
}
