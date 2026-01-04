#include <iostream>
#include <string>

using namespace std;

bool palindrome(string s) {
	bool res = false;
	int count = s.length() - 1;
	for (int i = 0; i < count; i++) {
		if (s[i] == s[count-i]) {
			res = true;
		}
		else {
			res = false;
		}
	}
	return res;
}

int main() {
	string st = "racecar";
	cout << (palindrome(st) == 1 ? "true":"false") << endl;
	return 0;
}