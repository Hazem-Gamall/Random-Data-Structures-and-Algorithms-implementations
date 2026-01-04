#include <iostream>
#include <sstream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
	stringstream s;
	string st;
	ifstream f;
	vector<int> v;
	f.exceptions(ifstream::failbit | ifstream::badbit);
	try {
		v[23];
	f.open("test.txt");

		s << f.rdbuf();
		f.close();
	}
	catch (ifstream::failure e){
		perror("error");
	}
	catch (const out_of_range & er) {
		cout << ""
	}
	s << st;
	cout << s.str() << endl;
	cout << st << endl;
}