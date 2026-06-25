//Ques: How many values are greater than a given number x.?

#include<iostream>
using namespace std;

int main(){   

int x = 1;
int count=0;

int arr[]={11, 2, 13, 10};

for(int i=0; i<4; i++){
    

    if(arr[i]>x){

        count++;
    }

}

cout<<count;

return 0;

}