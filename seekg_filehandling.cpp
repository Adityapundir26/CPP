#include<iostream>
#include <fstream>
using namespace std;


int main() {

    ifstream f("file.txt", ios::in); 

    f.seekg(0);                 // Move read pointer to 5th byte.

    // char n;

    // f.get(n);                             //reading character

    // cout << "Character at position 5 is: " << n << endl;


    // string o;

    // while(getline(f,o)){                       //reading line by line.

    //     cout<<o<<endl; 
    // }

    f.close();


    return 0;
}
