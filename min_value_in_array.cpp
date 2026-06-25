#include<iostream>
using namespace std;

int main(){   

int arr[]={11, 22, 3, 2};

int min=arr[0];

for(int i=1; i<4; i++){
    

    if(min>arr[i]){

        min=arr[i];
    }

}

cout<<min;

return 0;

}