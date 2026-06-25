#include<iostream>
using namespace std;

int fun(int &a){

    cout<<a<<endl;
    a+= 5;
    cout<<a<<endl;
    a+=5;
    cout<<a<<endl;
}

int main(){

    int a=10;
    fun(a);
    cout<<a;

    return 0;
}


//isme int a ka reference pass hoga, naaki copy , to function ke execution ke baad 
//bhi variable ki value me changes aaege.
 