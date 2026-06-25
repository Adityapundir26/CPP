#include<iostream>
#include <fstream>
using namespace std;


int main() {  

//doing both in one program (writing at 5th byte then reading from 0th byte)

    fstream f("file.txt", ios::out | ios::in);
    
    f.seekp(5);      // Move write pointer to 5th byte.

    f<<"p";


    

    f.seekg(0);             // Move read pointer to 0th byte.
 
    string o;

    while(getline(f,o)){                       //reading line by line.

        cout<<o<<endl; 
    }

    f.close();


    return 0;
}


//Note: write pointer counts from 0.