#include <iostream>
using namespace std;

class student{

	public: int a=23;

    void fun(){    //accessing variable inside the class
      cout<<a<<endl;
	}

};


void fun2(){    //accessing variable outside the class

	student object;
	object.a=353;
	cout<<object.a<<endl;
}

int main(){

	student obj;

	obj.fun();   //accessing variable by using the object

	fun2(); 


	return 0;

}