#include <iostream>
using namespace std;

int main() {

 int * p = new int;                 //allocation using new keyword.

    cout<<"Enter value"<<endl;
    cin>>*p;

    cout<<"Value is:"<<*p<<endl;
 
   delete p;                               //deallocation using delete keyword.

return 0;

}

