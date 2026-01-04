#include <iostream>
#include <array>
using namespace std;

int maxLeft = 0;
int maxRight = 0;
int maximum = 1;
int lev = 0;


class tree {
	int val = 0;
public:
	tree* left;
	tree* right;

	tree() {}
	tree(int y) : val{ y } {}
	int get_val() {
		return val;
	}
	
	void set_val(int x) {
		val = x;
	}

	int max(tree* m) {
		if (m == NULL)
			return 0;
		int depthL = max(m->left);
		int depthR = max(m->right);
		if (depthL > depthR)
			return(depthL + 1);
		else return(depthR + 1);
	}
};

int main() {
	tree* root = new tree{ 10 };
	auto l1 = root->left = new tree{ 34 };
	auto l1L = l1->left = new tree{ 355 };
	auto l1R = l1->right = new tree{ 454 };
	auto l1RR = l1R->right = new tree{};
	auto r1 = root->right = new tree{ 45 };
	auto r1R = r1-> right = new tree{ 345 };
	auto r1RL = r1R->left = new tree{ 545 };
	auto r1RR = r1R->right = new tree{ 5464 };
	
	cout << root->max(root) << endl;
	return 0;
}