#include <iostream>
using namespace std;

class abc{

    public:  int display(int m){
                
               cout<<"Function of int datatype is called."<<endl;
               cout<<m<<endl;
        }


    float display(float n){

        cout<<"Function of float datatype is called."<<endl;
        cout<<n<<endl; 
    }   


    string display(string p){

        cout<<"Function of string datatype is called."<<endl;
        cout<<p<<endl;
    }
};
int main(){

    abc obj1;

    obj1.display(2);    //It will call the function of int datatype.

    obj1.display(6.43f);  //It will call the function of float datatype.

    obj1.display("aru");   //It will call the function of string datatype.
   
return 0;

}

