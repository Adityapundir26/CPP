#include<iostream>
#include <fstream>
using namespace std;

int main(){

//deleting all the content and writing new content.
    
ofstream f("file.txt", ios::trunc | ios::out);          

f<<"f wha"<<endl;
f<<"fh"<<endl;

f.close();       



// reading the file after writing the new content line by line.


ifstream m("file.txt", ios::in);              

string n;

while(getline(m,n)) {

    cout<<n<<endl;
}

f.close();       

return 0;

}		