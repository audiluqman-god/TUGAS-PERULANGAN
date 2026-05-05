#include <iostream>
using namespace std;
int main(){
	int total=0;
	
	for (int p=5; p >=1; p--){
		int jumlah = 0;
		
	for(int k = 5;k >= 6-p;k --){
		int angka = k*2;
		jumlah = jumlah+angka;
		cout << angka;
		
		if (k>(6-1)){
			cout << "+";	
		}else{
			cout << "=";
		}
	}
	
	cout <<jumlah<<endl;
	total=total + jumlah;	
	}
	
	cout << "---------- +" <<endl;
	cout << total << endl;
	
	return 0;
}
