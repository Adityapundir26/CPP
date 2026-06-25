#include<iostream>
#include <fstream>
using namespace std;

int main(){

ofstream f;              // creating an object f to use the ofstream class.

f.open("file.txt");     //opening a file to write if it exist, if it is not ,a new file will be created.

f<<"Hi friends."<<endl;
f<<"I am learning file system today."<<endl;
f<<"What about you ?."<<endl;
f<<"Are you learning anything nowdays."<<endl;

f.close();            //closing the file after writing .

return 0;

}		
