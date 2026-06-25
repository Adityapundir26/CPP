#include<iostream>
using namespace std;

int fun(int a){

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

//Function me jo value pass hoegi wo ek copy hoegi int a ki naaki real values. to function ke execution k baad
//a ki value same hi rahegi . real value me changes nhi hoge.