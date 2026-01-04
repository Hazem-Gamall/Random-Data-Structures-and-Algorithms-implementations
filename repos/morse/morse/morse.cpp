#include <iostream>
using namespace std;

struct m {
	char letter;
	int morse[5];

};

int main() {
	char x[] = "hazem bahaa";
	m a;
	a = { 'a',0,1 };
	m b;
	b = {'b', 1,0,0,0 };

	for (int i = 0; i < sizeof(x) ; i++) {
		if (x[i] == a.letter) {
			for(int j = 0; j < sizeof(a.morse)/4;j++)
				cout << a.morse[j] << "a" << endl;
		}
		else if (x[i] == b.letter)
			cout << b.morse << "b" << endl;
	}

	return 0;
}