#include <iostream>
using namespace std;

int main(){

    int arr[100] , n, value;

    cout<<"Enter size of an array:";
    cin>>n;

    cout<<"Enter elements in the array:";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    

    //Taking value from user.
    cout<<"Enter the value to insert at the end:";
    cin>>value;



    //Inserting value at the end.
    arr[n]= value;
    n++;


    // Values of array after insertion.
    for(int i=0; i<n; i++){

        cout<<"Value at index"<<i<<" : "<<arr[i]<<endl;
    }

    return 0;
}








