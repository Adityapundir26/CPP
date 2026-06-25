#include<iostream>
using namespace std;

int main(){

int n;

cout<<"Enter size of an array:"<<endl;

cin>>n;


int arr[n];

//Taking values from user.

cout<<"enter array values:";

for(int i=0; i<n; i++){         
    
    cin>>arr[i];

}


//Printing array values.


for(int i=0; i<n; i++){
    
    cout<<"Value at index "<<i<<" is: "<<arr[i]<<endl;

}


return 0;

}