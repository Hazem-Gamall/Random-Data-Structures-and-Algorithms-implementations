#include <iostream>
#include <stack>
#include <string>
#include <vector>
using namespace std;

class maxStack {
	stack<int> maxVal;
	vector<int> val;

public:
	void push(int x) {
		if (!maxVal.empty()) {
			if (x > maxVal.top()) {
				maxVal.push(x);
			}
		}
		else {
			maxVal.push(x);
		}
		val.push_back(x);
	}

	void pop() {
		val.pop_back();
		if(val.back() == maxVal.top())
			maxVal.pop();
	}
	int max() {
		return maxVal.top();
	}
};

int main() {
	maxStack s;
	string answer;
	int num;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> answer;
		if (answer == "push") {
			cin >> num;
			s.push(num);
		}
		else if (answer == "pop")
			s.pop();
		else if (answer == "max")
			cout << s.max() << endl;
	}

	return 0;
}