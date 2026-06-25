#include<iostream>
using namespace std;

int main(){

int arr[] = {2, 5, 3, 7, 9};

int size = sizeof(arr)/sizeof(arr[0]);


    if (size == 0) {
    
        cout << "Array is empty.";
    
    } else {

        size--;   // deletion at end
    
    }


    //array after deletion.
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }


    return 0;
}
