#include <iostream>
using namespace std;

int main(){

    int nums[] = {1,1,0,1,1,1};

    int size = 6;
    int a=1; 
    int count =0;

    for(int i=0; i<6; i++){
       
        if(a==nums[i]){
            count++;
        }
    }

    cout<<count;



    return 0;
}




































