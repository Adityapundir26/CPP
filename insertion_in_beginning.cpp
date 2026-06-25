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

    //Taking value from the user to insert at the beginnning.
    cout<<"Enter value to insert in the beginning:";
    cin>>value;



    //Shifting values to the right.
    for(int i=n; i>0; i--){

        arr[i]=arr[i-1];
    }    

        
    //Inserting value in the beginning.
    arr[0]= value;
    n++;

   
    // Values of array after insertion.
    for(int i=0; i<n; i++){

        cout<<"Value at index"<<i<<" : "<<arr[i]<<endl;
    }


    return 0;
}