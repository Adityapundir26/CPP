#include<iostream>
using namespace std;

class abc{

private:  static int rollno ;
              
public:  string name;
           
abc(string m){

    name=m;
    rollno+=1;
    
    cout<<name<<endl;
    cout<<rollno<<endl;
}
};

int abc::rollno;

int main() {

    abc obj1("Aditya");

    abc obj2("Shubham");

    
    return 0;
}


