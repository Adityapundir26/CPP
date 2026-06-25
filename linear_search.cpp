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


    for(int i=0; i<size; i++)
    {

        if(key==arr[i])
        { 
            cout<<i;
            return 0;
        }

    }

        cout<<"Not found";

return 0;
}
