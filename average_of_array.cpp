#include<iostream>
using namespace std;

int main(){

int sum =0;    

int arr[]={1, 2, 3, 2};


for(int i=0; i<4; i++){
    
    sum = sum + arr[i];
}


int average = sum / (sizeof(arr)/sizeof(arr[0]));

cout<<average;

return 0;

}