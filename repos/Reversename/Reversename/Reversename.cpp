#include <iostream>
#include <string>
using namespace std;

int main() {
	string name;
	string reverse;
	cin >> name;
	for (int i = name.size() - 1; i >= 0; i--) {
		reverse += name[i];
	}
	cout << reverse << endl;
	return 0;
}