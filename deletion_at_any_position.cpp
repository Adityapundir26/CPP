#include<iostream>
using namespace std;

int main(){

int size , pos;

int arr[]={1, 2, 3, 4};

size= sizeof(arr)/sizeof(arr[0]);


cout<<"Enter the position to delete an element(1 based indexing):";
cin>>pos;
pos= pos-1;


//shifting the elements towards left side.
for(int i=pos; i<size; i++){

    arr[i]=arr[i+1];

}
size--;




//Printing array values.
for(int i=0; i<size; i++){

cout<<arr[i]<<" ";
}

return 0;
}
