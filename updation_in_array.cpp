
#include<iostream>
using namespace std;

int main(){

int arr[5]={2, 5, 3, 7, 9};


cout<<"array values before updation."<<endl;
for(int i=0; i<5; i++){

    cout<<arr[i]<<" ";
}

cout<<endl;

arr[0] =1;
arr[1] =2;
arr[2] =3;




cout<<"array values after updation."<<endl;
for(int i=0; i<5; i++){

    cout<<arr[i]<<" ";
}


    return 0;
}
