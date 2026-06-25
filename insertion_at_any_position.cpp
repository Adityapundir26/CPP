#include<iostream>
using namespace std;

int main(){

    int arr[100] , n , value, pos;

    cout<<"Enter the size of array:";
    cin>>n;

    cout<<"Enter elements of array:";
    for(int i=0; i<n; i++){

        cin>>arr[i];
    }


   //Taking position where to insert.
   cout<<"Enter the position where to insert:";
   cin>>pos;
   pos= pos-1;
 

    //shifting the value.
    for(int i=n; i>pos; i--){
    arr[i]=arr[i-1];    
}


    //Taking value to insert.
    cout<<"Enter value to insert:";
    cin>>value;

    
    //Inserting value.
    arr[pos]=value;
    n++;



    //Printing output after insertion.
        cout<<"Elements of array:";

    for(int i=0; i<n; i++){

        cout<<arr[i]<<" ";
    }


    return 0;
}
