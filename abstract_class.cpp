#include <iostream>
using namespace std;

class shape {

    public:  virtual void draw() =0;            // pure virtual function. 
};


class circle : public shape {

    public:  virtual void draw() {                 //defined in the child class. (which is necessary.)

        cout<<"Drawing a circle"<<endl; 
    }

    };



    class rectangle : public shape {

    public:  virtual void draw() {                 //defined in the child class. (which is necessary.)

        cout<<"Drawing a rectangle"<<endl; 
    }

    };



int main() {

shape * ptr;        // class shape is an abstract class as it has one pure virtual function. So , we cannot make an object of this class.But 
                    //the child class can create its own  object and use the pure virtual function.


//circle c;

//c.draw();    //way1 



//rectangle r;

//r.draw();


// ptr = &c;   //way2 

// ptr->draw();

// Both ways can be used , but second way is prefered to avoid the runtime polymorphism.



    
return 0;

}

//Note: Abstract class just creates an interface , any class can inherit it and use that function.