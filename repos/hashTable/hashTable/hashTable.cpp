#include <iostream>
#include <string>
#include <list>
#include <vector>
#include <map>
#include <chrono>

using namespace std;

class dict {
	const int m = 97;
	list<pair<int, string>>* table = new list<pair<int, string>>[m];

public:
	int hash(int key) {
		int h = key % m;
		return h;
	}

	void insert(pair<int, string> p) {
		int ind = hash(p.first);
		table[ind].push_back(p);
	}

	string find(int key) {
		int ind = hash(key);
		if (!table[ind].empty()) {
			if (table[ind].front().first == key)
				return table[ind].front().second;
			else {
				for (auto it = table[ind].begin(); it != table[ind].end(); it++) {
					if (it->first == key)
						return it->second;
				}
			}

		}
	}

	
};


int main() {
	dict d;
	map<int,string> mp;
	mp.insert({ 5,"hazem" });
	mp.insert({ 7,"sayed" });
	mp.insert({ 102,"ali" });

	d.insert({ 5,"hazem" });
	d.insert({ 7,"sayed" }); 
	
	auto start = chrono::high_resolution_clock::now();
	cout << mp.find(5)->second << endl;
	cout << mp.find(7)->second << endl;
	auto stop = chrono::high_resolution_clock::now();
	auto dur = chrono::duration_cast<chrono::microseconds>(stop - start);
	cout << "hashTable: " << dur.count() << endl;

	/*start = chrono::high_resolution_clock::now();
	cout << d.find(5) << endl;
	cout << d.find(7) << endl;
	
	stop = chrono::high_resolution_clock::now();
	dur = chrono::duration_cast<chrono::microseconds>(stop - start);
	cout << "map: " << dur.count() << endl;*/

	return 0;
}