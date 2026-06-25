#include<iostream>
using namespace std;

template<class T>                   //we can take either class or typename keyword in function template.	

void add(T a, T b) {               //Here T is a placeholder for data type. It will be replaced by actual data type during function calling.

	       cout<<"Sum is:"<<(a+b)<<endl;
}

int main(){

    add(10,20);
	add(2.5,0.3);
	
	return 0;
}


