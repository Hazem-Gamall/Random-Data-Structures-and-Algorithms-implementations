#include <iostream>
#include <cmath>
#include <string>
#include <array>
#include <vector>
using namespace std;


const int w = 32;
const int p = 5;
const int m = 53;
const double A = (sqrt(5) - 1) / 2;



class openAdressing {
	array<pair<int, int>, m> arr;
	enum e { empty = -3, deleted, full };

	void f() {
		for (auto& i : arr) {
			i.second = empty;
		}
	}

public:
	openAdressing() {
		f();
	}
	int h1(int k) {
		return floor(m * (k * A - floor(k * A)));
	}

	int h2(int k) {
		return k % m;
	}

	void insert(pair<int, int> p) {
		int i = 1;
		int ind = h1(p.first);
		while (arr[ind].second != empty) {
			if (arr[ind].first == p.first) {
				arr[ind].second = p.second;
				return;
			}
			ind = (h1(p.first) + i * h2(p.first)) % m;
		}
		if (arr[ind].second == empty) {
			arr[ind].first = p.first;
			arr[ind].second = p.second;
			return;
		}

	}

	int find(int key) {
		int ind = h1(key);
		int i = 1;
		while (arr[ind].second != empty) {
			if (arr[ind].first == key) {
				return arr[ind].second;
			}
			ind = (h1(key) + i * h2(key)) % m;
		}
		return empty;
	}

};


int main()
{
	openAdressing d;
	d.insert({ 1,54 });
	d.insert({ 1,87 });
	d.insert({ 3,44 });
	d.insert({ 2,43 });

	cout << d.find(1) << endl;
	return 0;
}
