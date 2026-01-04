#include <iostream>
#include "BST.h"
using namespace std;


int main() {
	BST r;
	BST* root = NULL;

	root = r.insert(root, 10);
	r.insert(root, 9);
	r.insert(root, 8);
	r.insert(root, 7);
	r.insert(root, 6);
	r.insert(root, 5);
	r.insert(root, 4);
	r.inOrder(root);

	cout << endl;

	cout << r.getBalance(root);
	
	return 0; 
}