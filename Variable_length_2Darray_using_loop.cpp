#include<iostream>
using namespace std;

int main(){   

int row , col;

cout<<"Enter no of rows:";
cin>>row;

cout<<"Enter no of columns:";
cin>>col;


int arr[row][col];


//Taking values from the user.

cout<<"Enter values";

for(int i=0; i<row; i++){

    for(int j=0; j<col; j++){

        cin>>arr[i][j];
    }

}


//Printing values using loop.


cout<<"Values of array are:"<<endl;

for(int i=0; i<row; i++){

    for(int j=0; j<col; j++){

        cout<<arr[i][j]<<" ";
    }

    cout<<endl;
}

return 0;

}