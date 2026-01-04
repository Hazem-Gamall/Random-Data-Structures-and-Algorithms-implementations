#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <fstream>
using namespace std;

string biggerIsGreater(string w) {
	char min;
	int minInd = 0;

	if (w[w.length() - 1] > w[w.length() - 2]) {
		swap(w[w.length() - 1], w[w.length() - 2]);
		return w;
	}

	for (int i = w.length() - 1; i >= 0; i--) {
		min = w[i];
		for (int j = i - 1; j >= 0; j--) {

			if (min > w[j]) {
				string s = w;
				swap(s[j], s[i]);
				sort(s.begin() + j + 1, s.end());
				if (s > w)
					return s;
			}
		}
	}
	return "no answer";

}

//if (min > w[j]) {
//	min = w[j];
//	minInd = j;
//}


int main()
{
	ifstream i;
	string s;
	ofstream o;
	o.open("test.txt");
	i.open("cases.txt");
	while (i >> s) {
		o << biggerIsGreater(s) << endl;
	}
	o.close();
	ifstream f;
	ifstream ff;

	f.open("test.txt");
	i.close();
	ff.open("cases.txt"); 
	i.open("solution.txt");
	string str, str1, str2;
	int counter = 0;
	while (f >> str) {
		i >> str1;
		ff >> str2;
		if (str != str1) {
			cout << str2 << "\toriginal" << endl;
			cout << str << "\tmine" << endl;
			cout << str1 << "\tnot mine" << endl;
			counter++;
		}
	}

	cout << counter << endl;
	
	return 0;
}