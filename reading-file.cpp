#include<iostream>
#include <fstream>
using namespace std;

int main(){

ifstream f;              // creating an object f to use the ifstream class.

f.open("aditya.txt");    //opening a file to write if it exist, if it is not ,a new file will be created.


// string n;

// while(getline(f,n)){       //reading line by line.

// cout<<n<<endl;

// }



// string n;

// while(f>>n){         //reading word by word.

//     cout<<n<<endl;
// }




// char n;

// while (f.get(n)){          //reading character by character.

//     cout<<n<<endl;
// }


f.close();            //closing the file after raeding.

return 0;

}		