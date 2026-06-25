#include<iostream>
using namespace std;

int main(){

int arr[]= {2, 5, 3, 7, 9};

int size = sizeof(arr)/sizeof(arr[0]);


if(size==0){

    cout<<"array is empty.";

} else{ 

for(int i=0; i<size-1; i++){

    arr[i] =arr[i+1];
}

}


size--;


//array after deletion.
for(int i=0; i<size; i++){

    cout<<arr[i]<<" ";
}


    return 0;
}
