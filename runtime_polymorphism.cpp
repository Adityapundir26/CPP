#include <iostream>
using namespace std;

class animal{

	public:
 
	virtual void sound(){
        cout<<"Animal makes sound."<<endl;
	}

};


class cat: public animal{

	public:	void sound(){

        cout<<"Cat meows."<<endl;
	}

};


int main(){

    //Method 1: scope  resolution.

	//animal a;
	//cat c;

	//a.sound();  //calls animal sound.

	//c.sound();  //calls cat sound.

	//c.animal::sound();  //calls animal sound.

	//Method 2: virtual keyword.

	// animal a;
	// animal *ptr;
    // cat c;

	// ptr= &a;
	// ptr->sound();

	// ptr= &c;
	// ptr->sound();

	return 0;
}






 











































































