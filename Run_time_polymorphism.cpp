#include <iostream>
using namespace std;

class base{

    public:  virtual void display(){

               cout<<"Base class function."<<endl;
            }
        };

class derive : public base{

public: void display(){

        cout<<"Derive class function."<<endl;
      }  
 };

int main(){

base *ptr;
base b;
derive d;

// Method 1: Using virtual function , pointer.

// cout<<"Method 1"<<endl;

// ptr=&b;
// ptr->display();


// ptr=&d;
// ptr->display();

// Method 2: Using scope resolution operator.

//cout<<"Method 2"<<endl;

//d.base::display();

//d.display();

return 0;

}

