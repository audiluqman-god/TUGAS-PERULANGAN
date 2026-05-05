#include <iostream>
using namespace std;
int main(){
	for (int h=1; h<=5; h++){
		int hasil=1;
	
	for (int f = 1; f<=h; f++){
		int bil = (2*f) - 1;
		
		cout <<bil;
		if (f < h){
			cout << "+";
		}
		hasil *= bil;
	}
	cout << "=" << hasil <<endl;	
	}
	return 0;
}
