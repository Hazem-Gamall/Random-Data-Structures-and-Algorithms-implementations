#include <iostream>
#include <string>

using namespace std;

int main() {
	string word = "the fault in our stars";
	string sol = "___ _____ __ ___ _____";
	char c = '\0';

	while ( c != '~') {
		cout << sol << endl << endl;

		cout << "enter a character: ";
		cin >> c;
		cout << endl;
		for (int i = 0; i < word.length(); i++) {
			if (c == word[i]) {
				sol[i] = word[i];
			}
		}
	}
	return 0;
}