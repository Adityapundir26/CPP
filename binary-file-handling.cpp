#include <iostream>
#include <fstream>
using namespace std;

class abc{

private: int c;
          int n;

public: 

abc(int c=0, int n=0){

      this->c = c;
      this->n = n;
}

void display(){
    cout<<"code is:"<<c<<endl;
    cout<<"name is:"<<n<<endl;
}
};

int main(){

   
    abc s1(12, 13), s2;

    // --- WRITE PART ---

    fstream f1("binary.txt", ios::binary | ios::out);  // creates file

    f1.write((char*)&s1, sizeof(s1));
    cout << "File created and written\n";
    f1.close();
       
    
    // --- READ PART ---

    fstream f2("binary.txt", ios::binary | ios::in);

    f2.read((char*)&s2, sizeof(s2));
    s2.display();
    f2.close();

return 0;
}

