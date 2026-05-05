#include <iostream>
using namespace std;
int main(){
	for (int k=1; k<=5; k++){
		int jumlah=0;
	
	for (int j = 1; j<=k; j++){
		int bil = j * 2;
		
		cout <<bil;
		if (j < k){
			cout << "+";
		}
		jumlah += bil;
	}
	cout << "=" << jumlah <<endl;	
	}
	return 0;
}
