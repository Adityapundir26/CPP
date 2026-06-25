#include <iostream>
#include <fstream>
using namespace std;

int main() {

    // ----------------- Writing to a file -----------------

    fstream f("file.txt", ios::out | ios::in);

    cout << "Writing to file...\n";
    
    f<<"hi coders, I am aditya pundir."<<endl;


    // tellp() gives the current write pointer position (in bytes) after writing.

    cout<<"Write pointer is at:"<<f.tellp()<<endl;

    

    // ----------------- Reading from a file -----------------
   

    cout<<"\nReading from file...\n";

    // tellg() before reading anything.

    cout<<"Initial read pointer (tellg):"<<f.tellg()<<endl;

    
    // Move read pointer forward manually to the 5th byte.

    f.seekg(3);

    cout<<"Now read pointer will be at:"<<f.tellg()<<endl;

    char ch;

    f.get(ch);

    cout<<"Character at Oth byte is:"<<ch;        
 

    f.close();

    return 0;
}



//Note: reading pointer counts value from 0 and also count blank spaces.