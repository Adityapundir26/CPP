#include<iostream>
using namespace std;

int main(){

int size;

int arr[]={11, 45, 5, 2, 7, 0, 12, 22};

size=(sizeof(arr)/sizeof(arr[0]));         //int takes 4 byte, total length is 8*4 = 32   , 32/4 = 8 , length is 8.
    
cout<<"Size of array is: "<<size<<endl;


return 0;

}