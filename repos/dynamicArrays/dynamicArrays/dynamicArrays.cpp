#include <iostream>
#include <cstdlib>
using namespace std;

class dArray {
	int s = 1;
	int c = 0;
	int* f = new int[s];
	int* p = f;
	
public:
	int size() {
		return c;
	}

	void add(int x) {
		if (c == s) {
			f = new int[s * 2];
			for (int i = 0; i < s; i++) {
				f[i] = p[i];
			}
			p = f;
			s *= 2;
		}
		
		p[c] = x;
		c++;
		
	}

	int get(int x) {
		return p[x];
	}
};


int main() {
	dArray grades;
	int n;
	while (1) {
		cin >> n;
		if (n == -1)
			break;
		grades.add(n);
	}
	
	for (int i = 0; i < grades.size(); i++) {
		cout << grades.get(i) << endl;
	}

	return 0;
}