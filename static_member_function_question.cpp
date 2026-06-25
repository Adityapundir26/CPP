#include <iostream>
using namespace std;

class movie{

	public: static int seatno;
	        string moviename;

	static void MovieAllocator(string m){
	  ++seatno;
	  cout<<"Movie is:"<<m<<" & "<<"Seat no is:"<<seatno<<endl;
	}
};

int movie ::seatno;     //static data member calling.

int main(){

movie::MovieAllocator("dhoom 2"); 

movie::MovieAllocator("dhoom 3");

	return 0;
}






 











































































