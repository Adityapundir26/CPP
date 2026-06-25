#include<iostream>
using namespace std;

int main(){

int arr[5];


//Taking values from user.

cout<<"enter array values:";

for(int i=0; i<=4; i++){         
    
    cin>>arr[i];

}


//Printing array values.


for(int i=0; i<=4; i++){
    
    cout<<"Value at index "<<i<<" is: "<<arr[i]<<endl;

}


return 0;

}