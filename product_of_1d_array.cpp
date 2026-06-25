#include<iostream>
using namespace std;

int main(){

int product=1;    

int arr[]={1, 2, 3, 4};


for(int i=0; i<4; i++){
    
    product = product * arr[i];
}

cout<<product;

return 0;

}