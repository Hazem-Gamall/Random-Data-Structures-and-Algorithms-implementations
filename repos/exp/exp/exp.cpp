#include<iostream>
#include<fstream>
#include <string>
#include<iomanip>
using namespace std;


int main() {
	char ans;
	do {
		cout << "again?\n";
		cin >> ans;
	}while(ans == 'Y' || ans == 'y');
	return 0;
}