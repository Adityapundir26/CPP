#include<iostream>
using namespace std;
int main(){   

int arr[]={11, 24, 3, 22};

int max=arr[0];

for(int i=1; i<4; i++){
    
    if(max<arr[i]){

        max=arr[i];
    }

}


for(int i=1; i<4; i++){
    
    if(arr[i]==max){

        cout<<i;
    }
}

return 0;

}