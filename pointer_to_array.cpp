#include <iostream>
using namespace std;

int main()
{

    int arr[5] = {51, 42, 63, 44, 95};

    int *p = arr;

    cout<<*p<<endl;        // 51 

    cout<<*p+2<<endl;       // 53 (51 + 2)

    cout<<*(p+2)<<endl;      // 63 (3rd element/ 2nd index.)


return 0;

}








