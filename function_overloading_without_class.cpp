#include <iostream>
using namespace std;

    int display(int m){
                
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

    
    int main(){

    display(4);

    display(7.8f);

    display("aru");




    return 0;
    }