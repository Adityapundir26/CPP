#include<iostream>
using namespace std;

int main(){
 
int size , key;

cout<<"Enter size of an array:";
cin>>size;

int arr[size];
 

cout<<"Enter values of array:";
for(int i=0; i<size; i++){

   cin>>arr[i];

}


cout<<"Enter key value:";
cin>>key;


int start= 0, end= size-1, mid;

while(start<=end){

    mid = (start+end)/2;

    if(arr[mid]==key){

        cout<<"Index:"<<mid;
        return 0;
    }

    else if(key<arr[mid]){

        end = mid-1;
    }

    else{

        start= mid +1;
    }

}

cout<<"Not found";


return 0;
}
